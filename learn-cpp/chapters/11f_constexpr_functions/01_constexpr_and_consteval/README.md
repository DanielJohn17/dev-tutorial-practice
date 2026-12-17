# Chapter F.1 — constexpr, consteval & is_constant_evaluated

Adapted from **Lessons F.1–F.4** on `learncpp.com`.

## Assignment

Implement the following in `solution.hpp` (header-only so `tests.cpp` can evaluate them at compile time):

1. `constexpr int factorial(int n)` (`F.1`, `F.4`):
   - Computes $n!$ for `n >= 0` using local variables and a `for` loop (`0! == 1`, `5! == 120`).
   - Must work in a `constexpr` context!
2. `consteval int compileTimeCube(int x)` (`F.3`):
   - Marked **`consteval`** (C++20 immediate function), returning `x * x * x`.
   - Must ONLY be callable in constant expressions (rejected by compiler if passed a runtime variable!).
3. `constexpr int detectEvalContext(int x)` (`F.3`):
   - Uses `if (std::is_constant_evaluated())` (from `<type_traits>`) to return `x * 100` when constant-evaluated at compile time, and `x` when evaluated at runtime!

## Run Tests

```bash
./test.sh F/01
```

## Hints

- Inside `constexpr` functions (C++14+), you can mutate non-const local variables and use loops just like normal functions (`F.4`).
- Marking `compileTimeCube` `consteval` ensures any call with a non-constant runtime `int` fails to compile rather than silently falling back to runtime execution.
