# Chapter 20.2 — Recursion & Binary Search (Quiz 20.3 + 20.x Q3)

Adapted from **Lesson 20.3 Question #3** and **Chapter 20.x Question #3 (a–b)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `int sumDigitsRecursive(int n);` (`20.3` Q3):
   - Recursively computes the sum of digits of non-negative integer `n` (`sumDigitsRecursive(93427) == 25`, `sumDigitsRecursive(0) == 0`).
2. `int binarySearchIterative(const int* array, int target, int min, int max);` (`20.x` Q3a):
   - Iteratively searches sorted `array` within inclusive bounds `[min, max]` for `target`, returning its 0-based index or `-1` if absent.
3. `int binarySearchRecursive(const int* array, int target, int min, int max);` (`20.x` Q3b):
   - Recursively searches sorted `array` within inclusive bounds `[min, max]` for `target`, returning its 0-based index or `-1` if absent.

## Run Tests

```bash
./test.sh 20/02
```

## Hints

- Guard `assert(array)` and check `if (min > max) return -1;` as the base case.
- Compute `midpoint` safely as `min + (max - min) / 2` (or `std::midpoint(min, max)` in `<numeric>`!) to avoid `(min + max)` integer overflow.
