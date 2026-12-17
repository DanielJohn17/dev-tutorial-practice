#!/usr/bin/env bash
set -u

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD_DIR="${ROOT_DIR}/build"
MANIFEST="${BUILD_DIR}/challenges.tsv"

if [[ -t 1 ]]; then
    GREEN=$'\033[0;32m'
    RED=$'\033[0;31m'
    YELLOW=$'\033[0;33m'
    CYAN=$'\033[0;36m'
    BOLD=$'\033[1m'
    DIM=$'\033[2m'
    RESET=$'\033[0m'
else
    GREEN="" RED="" YELLOW="" CYAN="" BOLD="" DIM="" RESET=""
fi

ensure_configured() {
    local needs_cfg=0
    if [[ ! -f "${MANIFEST}" || "${ROOT_DIR}/CMakeLists.txt" -nt "${MANIFEST}" ]]; then
        needs_cfg=1
    elif [[ -d "${ROOT_DIR}/chapters" ]] && [[ -n "$(find "${ROOT_DIR}/chapters" -maxdepth 2 -type d -newer "${MANIFEST}" 2>/dev/null | head -n 1)" ]]; then
        needs_cfg=1
    fi
    if [[ "${needs_cfg}" -eq 1 ]]; then
        echo "${DIM}Configuring CMake build directory...${RESET}"
        cmake -S "${ROOT_DIR}" -B "${BUILD_DIR}" >/dev/null || {
            echo "${RED}CMake configuration failed.${RESET}"
            cmake -S "${ROOT_DIR}" -B "${BUILD_DIR}"
            exit 1
        }
    fi
}

normalize_chapter() {
    local raw="${1,,}"
    case "${raw}" in
        o|ch_o|cho) echo "06o" ;;
        f|ch_f|chf) echo "11f" ;;
        [0-9]) echo "0${raw}" ;;
        *) echo "${raw}" ;;
    esac
}

normalize_challenge() {
    local raw="${1,,}"
    case "${raw}" in
        [0-9]) echo "0${raw}" ;;
        *) echo "${raw}" ;;
    esac
}

usage() {
    cat <<EOF
${BOLD}learncpp.com Challenge Runner${RESET}

Usage:
  ./test.sh list                 List all chapters and challenges
  ./test.sh <ch>                 Build and run all challenges in a chapter (e.g. 02, 2, O, F, 14)
  ./test.sh <ch>/<ex>            Run a single challenge (e.g. 02/01 or 14/02)
  ./test.sh <ch> <ex>            Run a single challenge (e.g. 02 01)
  ./test.sh play <ch>/<ex>       Build and run an interactive game challenge (e.g. 08/04)
  ./test.sh status [ch]          Show pass/fail/compile status across all challenges (or one chapter)
  ./test.sh configure            Re-run CMake configure (regenerates compile_commands.json)
EOF
}

cmd="${1:-help}"

case "${cmd}" in
    help|-h|--help)
        usage
        exit 0
        ;;
    configure)
        cmake -S "${ROOT_DIR}" -B "${BUILD_DIR}"
        exit $?
        ;;
esac

ensure_configured

if [[ "${cmd}" == "list" ]]; then
    current_ch=""
    while IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target; do
        [[ -z "${ch_id}" ]] && continue
        if [[ "${ch_name}" != "${current_ch}" ]]; then
            echo ""
            echo "${BOLD}${CYAN}${ch_name}${RESET} ${DIM}(./test.sh ${ch_id})${RESET}"
            current_ch="${ch_name}"
        fi
        play_note=""
        if [[ "${play_target}" != "-" ]]; then
            play_note=" ${YELLOW}[playable: ./test.sh play ${ch_id}/${ex_id}]${RESET}"
        fi
        echo "  ${ch_id}/${ex_id}  ${ex_name}${play_note}"
    done < "${MANIFEST}"
    echo ""
    exit 0
fi

if [[ "${cmd}" == "play" ]]; then
    target_arg="${2:-}"
    ex_arg="${3:-}"
    if [[ -z "${target_arg}" ]]; then
        echo "${RED}Usage: ./test.sh play <ch>/<ex>${RESET}"
        exit 1
    fi
    if [[ "${target_arg}" == */* ]]; then
        ch_part="${target_arg%%/*}"
        ex_part="${target_arg#*/}"
    else
        ch_part="${target_arg}"
        ex_part="${ex_arg}"
    fi
    ch_norm="$(normalize_chapter "${ch_part}")"
    ex_norm="$(normalize_challenge "${ex_part}")"

    matched_play=""
    while IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target; do
        if [[ "${ch_id,,}" == "${ch_norm}" && "${ex_id,,}" == "${ex_norm}" ]]; then
            matched_play="${play_target}"
            break
        fi
    done < "${MANIFEST}"

    if [[ -z "${matched_play}" ]]; then
        echo "${RED}Challenge ${ch_norm}/${ex_norm} not found.${RESET}"
        exit 1
    fi
    if [[ "${matched_play}" == "-" ]]; then
        echo "${YELLOW}Challenge ${ch_norm}/${ex_norm} does not have an interactive play.cpp target.${RESET}"
        exit 1
    fi

    echo "${CYAN}Building ${matched_play}...${RESET}"
    cmake --build "${BUILD_DIR}" --parallel --target "${matched_play}" || exit 1
    echo "${GREEN}Launching interactive mode...${RESET}"
    exec "${BUILD_DIR}/bin/${matched_play}"
fi

if [[ "${cmd}" == "status" ]]; then
    filter_ch=""
    if [[ -n "${2:-}" ]]; then
        filter_ch="$(normalize_chapter "${2}")"
    fi

    declare -a STATUS_ROWS=()
    declare -a STATUS_TARGETS=()
    while IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target; do
        [[ -z "${ch_id}" ]] && continue
        if [[ -n "${filter_ch}" && "${ch_id,,}" != "${filter_ch}" && "${ch_name,,}" != "${filter_ch}_"* ]]; then
            continue
        fi
        STATUS_ROWS+=("${ch_id}"$'\t'"${ex_id}"$'\t'"${ch_name}"$'\t'"${ex_name}"$'\t'"${test_target}"$'\t'"${play_target}")
        STATUS_TARGETS+=("${test_target}")
    done < "${MANIFEST}"

    if [[ "${#STATUS_TARGETS[@]}" -gt 0 ]]; then
        echo "${DIM}Building ${#STATUS_TARGETS[@]} targets in parallel...${RESET}"
        if [[ -f "${BUILD_DIR}/CMakeFiles/Makefile2" ]]; then
            declare -a MAKE_TARGETS=()
            for t in "${STATUS_TARGETS[@]}"; do
                MAKE_TARGETS+=("CMakeFiles/${t}.dir/all")
            done
            jobs="$(nproc 2>/dev/null || echo 4)"
            make -C "${BUILD_DIR}" -f CMakeFiles/Makefile2 -j"${jobs}" -k "${MAKE_TARGETS[@]}" >/dev/null 2>&1 || true
        else
            cmake --build "${BUILD_DIR}" --parallel --target "${STATUS_TARGETS[@]}" -- -k >/dev/null 2>&1 || true
        fi
    fi

    total=0
    passed=0
    failed=0
    unbuilt=0
    current_ch=""

    for row in "${STATUS_ROWS[@]}"; do
        IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target <<< "${row}"
        if [[ "${ch_name}" != "${current_ch}" ]]; then
            echo ""
            echo "${BOLD}${CYAN}${ch_name}${RESET}"
            current_ch="${ch_name}"
        fi
        ((total++))
        if [[ -x "${BUILD_DIR}/bin/${test_target}" ]] && cmake --build "${BUILD_DIR}" --target "${test_target}" >/dev/null 2>&1; then
            if (ulimit -c 0; "${BUILD_DIR}/bin/${test_target}" --gtest_brief=1 >/dev/null 2>&1) 2>/dev/null; then
                echo "  ${GREEN}[PASS]${RESET} ${ch_id}/${ex_id} ${ex_name}"
                ((passed++))
            else
                echo "  ${RED}[FAIL]${RESET} ${ch_id}/${ex_id} ${ex_name}"
                ((failed++))
            fi
        else
            echo "  ${YELLOW}[TODO]${RESET} ${ch_id}/${ex_id} ${ex_name} ${DIM}(not yet compiling)${RESET}"
            ((unbuilt++))
        fi
    done

    echo ""
    echo "${BOLD}Progress Summary:${RESET} ${GREEN}${passed} passed${RESET}, ${RED}${failed} failed${RESET}, ${YELLOW}${unbuilt} not compiling${RESET} (${total} total)"
    [[ "${passed}" -eq "${total}" && "${total}" -gt 0 ]]
    exit $?
fi

# Default: run chapter or single challenge
ch_arg="${1}"
ex_arg="${2:-}"
if [[ "${ch_arg}" == */* ]]; then
    ch_part="${ch_arg%%/*}"
    ex_part="${ch_arg#*/}"
else
    ch_part="${ch_arg}"
    ex_part="${ex_arg}"
fi

ch_norm="$(normalize_chapter "${ch_part}")"
ex_norm=""
if [[ -n "${ex_part}" ]]; then
    ex_norm="$(normalize_challenge "${ex_part}")"
fi

declare -a MATCHED_ROWS=()
while IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target; do
    [[ -z "${ch_id}" ]] && continue
    if [[ "${ch_id,,}" == "${ch_norm}" || "${ch_name,,}" == "${ch_norm}_"* ]]; then
        if [[ -z "${ex_norm}" || "${ex_id,,}" == "${ex_norm}" || "${ex_name,,}" == "${ex_norm}_"* ]]; then
            MATCHED_ROWS+=("${ch_id}"$'\t'"${ex_id}"$'\t'"${ch_name}"$'\t'"${ex_name}"$'\t'"${test_target}"$'\t'"${play_target}")
        fi
    fi
done < "${MANIFEST}"

if [[ "${#MATCHED_ROWS[@]}" -eq 0 ]]; then
    echo "${RED}No challenges matched '${*}'. Run './test.sh list' to see available chapters.${RESET}"
    exit 1
fi

total=0
passed=0
for row in "${MATCHED_ROWS[@]}"; do
    IFS=$'\t' read -r ch_id ex_id ch_name ex_name test_target play_target <<< "${row}"
    ((total++))
    echo ""
    echo "${BOLD}${CYAN}=== [${ch_id}/${ex_id}] ${ch_name} / ${ex_name} ===${RESET}"

    if ! cmake --build "${BUILD_DIR}" --parallel --target "${test_target}"; then
        echo "${YELLOW}Build failed for ${ch_id}/${ex_id}. Check ${ROOT_DIR}/chapters/${ch_name}/${ex_name}/README.md${RESET}"
        continue
    fi

    if (ulimit -c 0; "${BUILD_DIR}/bin/${test_target}" --gtest_color=yes); then
        echo "${GREEN}PASS: ${ch_id}/${ex_id} ${ex_name}${RESET}"
        ((passed++))
    else
        echo "${RED}FAIL: ${ch_id}/${ex_id} ${ex_name}${RESET}"
    fi
done

echo ""
echo "${BOLD}Result: ${passed}/${total} challenges passed.${RESET}"
[[ "${passed}" -eq "${total}" ]]
