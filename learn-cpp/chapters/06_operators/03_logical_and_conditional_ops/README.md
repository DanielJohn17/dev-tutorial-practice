# Chapter 6.3 — Logical & Conditional Operators

Practice the conditional operator (`?:`) and logical operators (`&&`, `||`, `!`) from **Lessons 6.6 and 6.8**.

## Assignment

Implement the following in `solution.cpp` (declared in `solution.hpp`):

1. `bool isInInclusiveRange(int value, int minVal, int maxVal)` — returns `true` if `minVal <= value && value <= maxVal`.
2. `bool logicalXor(bool a, bool b)` — returns `true` if **exactly one** of `a` and `b` is `true`.
3. `int clampValue(int value, int minVal, int maxVal)` — clamps `value` to `[minVal, maxVal]` using conditional logic (`?:`).
4. `bool isLeapYear(int year)` — returns `true` if `year` is a Gregorian leap year (divisible by 4, except divisible by 100 unless also divisible by 400).

## Run Tests

```bash
./test.sh 06/03
```

## Hints

- Never chain `minVal <= value <= maxVal` in C++ — `(minVal <= value)` evaluates to a `bool` (`0` or `1`) which is then compared to `maxVal`! Always use `&&`.
- Remember: `1900` is NOT a leap year, while `2000` and `2024` ARE leap years.
