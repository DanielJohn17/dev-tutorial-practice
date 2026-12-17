# Chapter 6.1 — Remainder & Integer Exponentiation

Adapted from **Lesson 6.3 (Remainder and Exponentiation)** on `learncpp.com`.

## Assignment

Implement the following in `solution.cpp` (declared in `solution.hpp`):

1. `bool isEven(int x)` — returns `true` if `x` is even, `false` otherwise (handles negative integers too!).
2. `int wrapIndex(int index, int length)` — wraps `index` into `[0, length - 1]` for positive `length > 0`, including negative indices (e.g. `wrapIndex(-1, 5) == 4`, `wrapIndex(-6, 5) == 4`, `wrapIndex(7, 5) == 2`).
3. `std::int64_t powInt(std::int64_t base, int exp)` — computes `base` raised to `exp` (`exp >= 0`) using integer multiplication / exponentiation by squaring (no `std::pow` floating-point rounding). `powInt(anything, 0) == 1`.

## Run Tests

```bash
./test.sh 06/01
```

## Hints

- In C++, `-1 % 5` evaluates to `-1`. Adding `length` and taking `% length` again (`((index % length) + length) % length`) normalizes negative remainders.
- Check `exp` halving (`exp /= 2`, `base *= base`) or a simple loop multiplying `result *= base`.
