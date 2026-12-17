# Chapter 2.4 — Header Files & Header Guards (Quiz 2.x Q3)

Adapted from **Lessons 2.11–2.12** and **Chapter 2.x Question #3** on `learncpp.com`.

## Assignment

`tests.cpp` includes both `io.h` and `wave.h` (which itself includes `io.h`). Right now, `io.h` is missing a header guard, causing a redefinition error for `AnswerBox` when compiled.

1. Add a proper header guard (`#ifndef ... / #define ... / #endif`) to `io.h` so including it multiple times in the same translation unit compiles cleanly.
2. Implement the functions declared in `io.h` and `wave.h` inside `io.cpp`:
   - `int readNumber(std::istream& in, std::ostream& out)` — prompts `"Enter a number to add: "` and reads an `int`.
   - `void writeAnswer(std::ostream& out, int x)` — writes `"The answer is " << x << '\n'`.
   - `AnswerBox makeAnswerBox(int value)` — returns an `AnswerBox{ value }`.
   - `int doubleAnswer(const AnswerBox& box)` — returns `box.value * 2`.
   - `int runHeaderCalculator(std::istream& in, std::ostream& out)` — reads two numbers, prints their sum via `writeAnswer`, and returns the sum.

## Run Tests

```bash
./test.sh 02/04
```

## Hints

- Classic header guard pattern:
  ```cpp
  #ifndef IO_H
  #define IO_H
  // ... header contents ...
  #endif
  ```
- Also `#include "io.h"` and `"wave.h"` at the top of `io.cpp` (LearnCpp best practice: paired `.cpp` files include their own headers so mismatches are caught at compile time).
