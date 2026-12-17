# Chapter 13.3 — Triad Class Template & CTAD (Quiz 13.x Q3)

Adapted from **Lessons 13.13–13.15** and **Chapter 13.x Question #3** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only templates!):

1. Define class template `template <typename T> struct Triad`:
   - Three public data members of type `T`: `first{}`, `second{}`, `third{}`.
   - Must support Class Template Argument Deduction (CTAD) so `Triad t1{ 1, 2, 3 };` and `Triad t2{ 1.2, 3.4, 5.6 };` deduce `Triad<int>` and `Triad<double>`.
2. Define function template `template <typename T> void print(std::ostream& out, const Triad<T>& t)`:
   - Outputs `[<first>, <second>, <third>]` (no trailing newline).
3. Define an alias template `template <typename T> using Coord3 = Triad<T>;` (`13.15`).

## Run Tests

```bash
./test.sh 13/03
```

## Hints

- In C++20, aggregate CTAD works automatically for `Triad<T>`, though adding a deduction guide `template <typename T> Triad(T, T, T) -> Triad<T>;` also works in C++17+.
