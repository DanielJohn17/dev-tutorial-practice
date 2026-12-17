# Chapter 11.2 — Default Arguments

Adapted from **Lesson 11.5 (Default arguments)** on `learncpp.com`.

## Assignment

Add the required default arguments in `solution.hpp` and implement the functions in `solution.cpp`:

1. `std::string formatLog(std::string_view message, std::string_view level = "INFO", int repeat = 1)`
   - Formats `"[<level>] <message>"` repeated `repeat` times, joined by `"\n"` (returns `""` if `repeat <= 0`).
   - Update the declaration in `solution.hpp` to supply the default arguments `level = "INFO"` and `repeat = 1`.
2. `int clampWithDefaults(int value, int minVal = 0, int maxVal = 100)`
   - Clamps `value` to `[minVal, maxVal]`.
   - Update the declaration in `solution.hpp` to supply default arguments `minVal = 0` and `maxVal = 100`.

## Run Tests

```bash
./test.sh 11/02
```

## Hints

- Default arguments belong in the **header declaration** (`solution.hpp`), NOT repeated in the `.cpp` definition!
- Default arguments can only be given to the rightmost parameters.
