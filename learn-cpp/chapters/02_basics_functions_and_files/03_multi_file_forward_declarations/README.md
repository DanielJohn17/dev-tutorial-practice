# Chapter 2.3 — Multi-File Forward Declarations (Quiz 2.x Q2)

Adapted from **Chapter 2.x Question #2** on `learncpp.com`.

## Assignment

Split the calculator across two `.cpp` files **without using a header file**:

1. In `io.cpp`, implement:
   - `int readNumber(std::istream& in, std::ostream& out)` (prompts `"Enter a number to add: "`, reads and returns an `int`)
   - `void writeAnswer(std::ostream& out, int x)` (writes `"The answer is " << x << '\n'`)
2. In `calculator.cpp`:
   - Add **forward declarations** for `readNumber` and `writeAnswer`.
   - Implement `int runMultiFileCalculator(std::istream& in, std::ostream& out)` using those forward-declared functions to read two numbers, print their sum with `writeAnswer`, and return the sum.

## Run Tests

```bash
./test.sh 02/03
```

## Hints

- A forward declaration tells the compiler a function's name, return type, and parameter list before the linker connects the `.cpp` files together.
- Do not `#include "io.cpp"` — the CMake build already compiles both `io.cpp` and `calculator.cpp` separately and links them.
