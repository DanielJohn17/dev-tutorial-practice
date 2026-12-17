# Chapter 6.2 — Floating-Point Comparisons

Adapted from **Lesson 6.7 (Relational operators and floating point comparisons)** on `learncpp.com`.

## Assignment

Direct `==` on floating-point values fails due to rounding error (`0.1 + 0.2 != 0.3`). Implement Knuth's relative comparison and LearnCpp's combined absolute+relative comparison in `solution.cpp`:

1. `bool approximatelyEqualRel(double a, double b, double relEpsilon)`
   - Returns `true` when `std::abs(a - b) <= (std::max(std::abs(a), std::abs(b)) * relEpsilon)`.
2. `bool approximatelyEqualAbsRel(double a, double b, double absEpsilon, double relEpsilon)`
   - First checks if `std::abs(a - b) <= absEpsilon` (crucial when comparing values near `0.0`!). If so, returns `true`.
   - Otherwise falls back to `approximatelyEqualRel(a, b, relEpsilon)`.

## Run Tests

```bash
./test.sh 06/02
```

## Hints

- Include `<algorithm>` for `std::max` and `<cmath>` for `std::abs`.
- Notice why `approximatelyEqualRel` alone fails when comparing `0.1 + 0.2 - 0.3` against `0.0`: `std::max(|a|, |b|)` is tiny, so scaling by `relEpsilon` collapses! `absEpsilon` rescues near-zero comparisons.
