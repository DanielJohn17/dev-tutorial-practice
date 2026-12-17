# Chapter 28.3 — Basic File I/O & Random-Access File Seek

Adapted from **Lessons 28.6–28.7** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `bool writeLinesToFile(const std::string& path, const std::vector<std::string>& lines);` (`28.6`)
   - Opens `std::ofstream` for `path`, returns `false` if opening fails; writes each line followed by `'\n'`, returns `true`.
2. `std::vector<std::string> readLinesFromFile(const std::string& path);` (`28.6`)
   - Opens `std::ifstream` for `path`, reads lines with `std::getline`, and returns them as a `std::vector<std::string>`.
3. `bool replaceVowelsWithHash(const std::string& path);` (`28.7` random file I/O!)
   - Opens `path` with `std::fstream{ path, std::ios::in | std::ios::out }`; returns `false` if `!file`.
   - Scans character by character (`file.get(ch)`), and whenever `ch` is a vowel (`a, e, i, o, u, A, E, I, O, U`), seeks back 1 byte (`file.seekp(-1, std::ios::cur)`), writes `'#'` (`file << '#'`), and re-syncs the read position (`file.seekg(file.tellp(), std::ios::beg)`) before continuing!

## Run Tests

```bash
./test.sh 28/03
```

## Hints

- Include `<fstream>`.
- In C++ `std::fstream`, switching directly between reading (`get`) and writing (`put` / `<<`) without an intervening seek (`seekp` / `seekg`) is undefined behavior — that's the core lesson of `28.7`!
- Test files created during unit tests are placed in `std::filesystem::temp_directory_path()` and cleaned up afterwards.
