# Chapter 2.1 — Value-Returning Functions & Scope

Warm up with value-returning functions, parameters, and local scope from **Lessons 2.1–2.5** of `learncpp.com`.

## Assignment

Implement the following functions in `solution.cpp` (declared in `solution.hpp`):

1. `int doubleNumber(int x)` — returns twice `x` (`x * 2`).
2. `int add(int x, int y)` — returns `x + y`.
3. `int subtract(int x, int y)` — returns `x - y`.
4. `int multiplyAndAdd(int a, int b, int c)` — returns `(a * b) + c`.

## Run Tests

```bash
./test.sh 02/01
```

## Hints

- Make sure each function returns a value on every execution path using `return`.
- Function parameters are local to the function body, so reusing parameter names like `x` across different functions does not conflict.
