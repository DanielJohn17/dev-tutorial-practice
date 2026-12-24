cmake_minimum_required(VERSION 3.20)
project(learncpp_challenges LANGUAGES CXX)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(GTest REQUIRED)

set(CHALLENGE_MANIFEST "${CMAKE_BINARY_DIR}/challenges.tsv")
file(WRITE "${CHALLENGE_MANIFEST}" "")

file(GLOB CHAPTER_DIRS LIST_DIRECTORIES true CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/chapters/*")
list(SORT CHAPTER_DIRS)

foreach(CHAPTER_DIR IN LISTS CHAPTER_DIRS)
    if(NOT IS_DIRECTORY "${CHAPTER_DIR}")
        continue()
    endif()

    get_filename_component(CHAPTER_NAME "${CHAPTER_DIR}" NAME)
    if(CHAPTER_NAME MATCHES "^([0-9]+[a-zA-Z]?)_")
        set(CH_ID "${CMAKE_MATCH_1}")
    else()
        set(CH_ID "${CHAPTER_NAME}")
    endif()

    file(GLOB CHALLENGE_DIRS LIST_DIRECTORIES true CONFIGURE_DEPENDS "${CHAPTER_DIR}/*")
    list(SORT CHALLENGE_DIRS)

    foreach(CHALLENGE_DIR IN LISTS CHALLENGE_DIRS)
        if(NOT IS_DIRECTORY "${CHALLENGE_DIR}")
            continue()
        endif()

        if(NOT EXISTS "${CHALLENGE_DIR}/tests.cpp")
            continue()
        endif()

        get_filename_component(CHALLENGE_NAME "${CHALLENGE_DIR}" NAME)
        if(CHALLENGE_NAME MATCHES "^([0-9]+)_")
            set(EX_ID "${CMAKE_MATCH_1}")
        else()
            set(EX_ID "${CHALLENGE_NAME}")
        endif()

        set(TEST_TARGET "test_${CH_ID}_${EX_ID}")

        file(GLOB SOLUTION_SRCS CONFIGURE_DEPENDS "${CHALLENGE_DIR}/*.cpp")
        list(FILTER SOLUTION_SRCS EXCLUDE REGEX "/(tests|play)\\.cpp$")

        add_executable(${TEST_TARGET} EXCLUDE_FROM_ALL
            "${CHALLENGE_DIR}/tests.cpp"
            ${SOLUTION_SRCS}
        )
        target_include_directories(${TEST_TARGET} PRIVATE "${CHALLENGE_DIR}")
        target_link_libraries(${TEST_TARGET} PRIVATE GTest::gtest_main)
        if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
            target_compile_options(${TEST_TARGET} PRIVATE
                -Wall -Wextra -Wconversion -Wsign-conversion
            )
        endif()
        set_target_properties(${TEST_TARGET} PROPERTIES
            RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
        )

        set(PLAY_TARGET "-")
        if(EXISTS "${CHALLENGE_DIR}/play.cpp")
            set(PLAY_TARGET "play_${CH_ID}_${EX_ID}")
            add_executable(${PLAY_TARGET} EXCLUDE_FROM_ALL
                "${CHALLENGE_DIR}/play.cpp"
                ${SOLUTION_SRCS}
            )
            target_include_directories(${PLAY_TARGET} PRIVATE "${CHALLENGE_DIR}")
            if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
                target_compile_options(${PLAY_TARGET} PRIVATE
                    -Wall -Wextra -Wconversion -Wsign-conversion
                )
            endif()
            set_target_properties(${PLAY_TARGET} PROPERTIES
                RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
            )
        endif()

        file(APPEND "${CHALLENGE_MANIFEST}"
            "${CH_ID}\t${EX_ID}\t${CHAPTER_NAME}\t${CHALLENGE_NAME}\t${TEST_TARGET}\t${PLAY_TARGET}\n"
        )
    endforeach()
endforeach()
