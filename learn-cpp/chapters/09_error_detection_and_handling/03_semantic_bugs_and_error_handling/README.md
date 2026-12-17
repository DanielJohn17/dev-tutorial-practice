# Chapter 9.3 — Common Semantic Errors & Safe Error Handling

Adapted from **Lessons 9.3, 9.4, and 9.6** on `learncpp.com`.

## Assignment

1. Debug and fix three classic semantic errors in `solution.cpp`:
   - `int sumRangeExclusive(int start, int end)` — should sum integers in `[start, end)` (`start` inclusive, `end` exclusive), but currently has an off-by-one `<=` bug!
   - `double averageOfThree(int a, int b, int c)` — should compute the exact floating-point average, but currently suffers from integer division!
   - `bool isOutOfRange(int val, int low, int high)` — should return `true` if `val < low || val > high`, but currently has an operator-precedence/logic bug (`!(val >= low) && (val <= high)`).
2. Implement `bool safeDivide(int numerator, int denominator, int& outResult)` — returns `false` (leaving `outResult` untouched or `0`) when `denominator == 0`, otherwise stores `numerator / denominator` in `outResult` and returns `true`.

## Run Tests

```bash
./test.sh 09/03
```

## Hints

- Avoid `<=` when iterating half-open intervals `[start, end)`.
- Divide by `3.0` (or `static_cast<double>(sum)`) in `averageOfThree`.
- Look closely at `!` precedence and De Morgan's law in `isOutOfRange`!
