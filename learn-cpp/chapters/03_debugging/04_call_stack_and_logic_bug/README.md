# Chapter 3.4 — Call Stack & Logic Bugs (Quiz 3.x Q3 + 3.4–3.9)

Adapted from **Chapter 3.x Question #3** and **Lessons 3.4–3.9** on `learncpp.com`.

## Assignment

1. In `solution.cpp`, trace the call sequence below (from `learncpp.com` 3.x Q3) and update `expectedCallStackAtD()` to return the active call stack from top (most recent frame) to bottom (`"main"`):
   - `main()` calls `a()`
   - `a()` calls `b()`
   - `b()` calls `c()`, which returns, and then `b()` calls `d()`
   - Execution is paused inside `d()`.
2. Debug and fix `computeAdjustedScore(int base, int bonus)` in `solution.cpp`:
   - It is supposed to add `bonus` only when `bonus > 0`, and otherwise double `base`.
   - Currently a stray semicolon after `if (...)` and swapped `if`/`else` logic break it!

## Run Tests

```bash
./test.sh 03/04
```

## Hints

- Once `c()` returns back to `b()`, `c` is popped off the call stack before `d()` is pushed.
- Look carefully at `if (bonus > 0);` — a trailing semicolon terminates the `if` statement with an empty body!
