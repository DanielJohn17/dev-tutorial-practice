# Chapter 7.3 — Sharing Inline Constants Across Files (Quiz 7.x Q2)

Adapted from **Lesson 7.10** and **Chapter 7.x Question #2** on `learncpp.com`.

## Assignment

1. In `constants.h`, inside `namespace Constants`, update `maxClassSize` to `35` using `inline constexpr int maxClassSize{ 35 };` (keeping header guards intact!).
2. In `solution.cpp`, implement `bool isClassTooLarge(int students)` and `std::string checkClassSizeMessage(int students)`:
   - `isClassTooLarge(students)` returns `students > Constants::maxClassSize`.
   - `checkClassSizeMessage(students)` returns `"There are too many students in this class"` if `students > Constants::maxClassSize`, else `"This class isn't too large"`.
3. `helper.cpp` also `#include "constants.h"` and reads `Constants::maxClassSize` — proving your header shares the `inline constexpr` constant cleanly across multiple `.cpp` files!

## Run Tests

```bash
./test.sh 07/03
```

## Hints

- Never omit `constexpr` or `inline` on non-const/inline header variables; `inline constexpr` ensures a single shared definition across translation units (C++17+).
