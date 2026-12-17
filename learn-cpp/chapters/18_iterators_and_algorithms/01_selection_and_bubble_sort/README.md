# Chapter 18.1 — Selection Sort & Optimized Bubble Sort

Adapted from **Lesson 18.1 (Questions #2, #3, #4)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `void selectionSortDescending(std::vector<int>& arr)` (`18.1` Q2):
   - Sorts `arr` in **descending** order (largest to smallest) using selection sort (`std::swap`).
2. `int optimizedBubbleSort(std::vector<int>& arr)` (`18.1` Q3–Q4):
   - Sorts `arr` in **ascending** order using bubble sort with both `18.1` Q4 optimizations:
     1. Inner loop skips the already-sorted elements at the end of the array on each pass.
     2. If an entire outer pass completes with **zero swaps**, terminate early and return the 1-based iteration number on which it terminated early! (If no early termination occurs, return `static_cast<int>(arr.size())` or `0` for size `<= 1`.)
   - For the `18.1` Q4 array `{ 6, 3, 2, 9, 7, 1, 5, 4, 8 }`, early termination occurs on iteration `6`!

## Run Tests

```bash
./test.sh 18/01
```

## Hints

- Track `bool swapped{ false };` at the start of each outer pass `iteration` (1-based). If `!swapped`, immediately `return iteration;`.
- Handle empty or 1-element vectors cleanly at the top (`if (arr.size() <= 1) return 0;`).
