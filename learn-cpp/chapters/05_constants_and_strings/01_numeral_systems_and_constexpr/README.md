# Chapter 5.1 — Numeral Systems & constexpr

Practice binary/hex/octal literals, digit separators, and `constexpr` variables/functions from **Lessons 5.1–5.6** on `learncpp.com`.

## Assignment

Implement the `constexpr` functions directly in `solution.hpp` (since `constexpr` functions must be visible in headers to evaluate in constant expressions):

1. `constexpr int binaryMaskValue()` — return `0b1010'1010` (`170`).
2. `constexpr int lowerNibble(int value)` — return `value & 0x0F` (using hex literal `0x0F`).
3. `constexpr double circleCircumference(double radius)` — use `constexpr double pi{ 3.14159 };` and return `2.0 * pi * radius`.
4. `constexpr int octalPermissions(int rwx)` — return `0755` if `rwx == 1`, `0644` otherwise (using octal literals).

Notice `tests.cpp` assigns the results to `constexpr` variables, so your functions **must** remain usable in constant expressions.

## Run Tests

```bash
./test.sh 05/01
```

## Hints

- Prefix binary literals with `0b`, hex with `0x`, and octal with `0`.
- Single quotes like `0b1010'1010` act as visual digit separators.
