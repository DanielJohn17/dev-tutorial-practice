# Chapter 7.4 — Static Local Accumulator (Quiz 7.x Q3)

Adapted from **Lesson 7.11** and **Chapter 7.x Question #3** on `learncpp.com`.

## Assignment

Implement `int accumulate(int x)` in `solution.cpp`:
- Each call adds `x` to a running total stored across calls (using a `static` local variable) and returns the updated sum.
- Given consecutive calls `accumulate(4)`, `accumulate(3)`, `accumulate(2)`, `accumulate(1)`, the return values must be `4`, `7`, `9`, and `10`.

*(Also reflect on `7.x` Q3b: why is `accumulate()` tricky in real-world code? It cannot be reset, and it is neither thread-safe nor reusable for multiple independent sums!)*

## Run Tests

```bash
./test.sh 07/04
```

## Hints

- Declare `static int sum{ 0 };` inside `accumulate(int x)` — `static` local variables have static duration (initialized once, preserved across calls) with block scope.
