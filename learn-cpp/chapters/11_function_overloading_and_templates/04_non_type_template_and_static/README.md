# Chapter 11.4 — Non-Type Template Parameters & Template Statics

Adapted from **Lesson 11.9** and **Chapter 11.x Questions #3–#4** on `learncpp.com`.

## Assignment

Implement the following in `solution.hpp`:

1. `template <int N> constexpr int factorial()`:
   - Returns $N!$ (`factorial<0>() == 1`, `factorial<5>() == 120`) using a `constexpr` non-type template parameter `int N` (add `static_assert(N >= 0);`).
2. `template <int Min, int Max> constexpr bool inRange(int value)`:
   - Returns `true` if `Min <= value && value <= Max`.
3. `template <typename T> int templateCallCount(T)` (`11.x` Q3):
   - Has a `static int count{ 0 };` inside and returns `++count`.
   - Observe how `templateCallCount(1)`, `templateCallCount(1)`, `templateCallCount(2.3)`, `templateCallCount<double>(1)` instantiate **independent** functions per type (`1, 2, 1, 2`)!

## Run Tests

```bash
./test.sh 11/04
```

## Hints

- Each unique template argument list generates a separate function instance with its own `static` local variable!
- `factorial<N>()` can use a loop or `if constexpr (N == 0) return 1; else return N * factorial<N - 1>();`.
