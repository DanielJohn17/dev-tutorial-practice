# Chapter 11.1 — Function Overloading & Deleting Functions

Adapted from **Lessons 11.1–11.4** and **Chapter 11.x Question #1** on `learncpp.com`.

## Assignment

1. In `solution.cpp` (declared in `solution.hpp`), implement overloaded `square` and `describeType` functions:
   - `int square(int x)` -> `x * x`
   - `double square(double x)` -> `x * x`
   - `std::string describeType(int)` -> `"int"`
   - `std::string describeType(double)` -> `"double"`
   - `std::string describeType(std::string_view)` -> `"string_view"`
2. In `solution.hpp` / `solution.cpp`, implement `int strictIntDouble(int x)` returning `x * 2`, and **delete** the `double` and `bool` overloads (`= delete`) in `solution.hpp` so callers cannot accidentally pass `5.5` or `true` via implicit conversion!

## Run Tests

```bash
./test.sh 11/01
```

## Hints

- Declare deleted overloads right below `int strictIntDouble(int x);` in `solution.hpp`:
  ```cpp
  int strictIntDouble(double) = delete;
  int strictIntDouble(bool) = delete;
  ```
- Notice `tests.cpp` uses a C++20 `requires` check to test that calling `strictIntDouble(3.5)` or `strictIntDouble(true)` is rejected by the compiler!
