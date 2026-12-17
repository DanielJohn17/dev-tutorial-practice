# Chapter 11.3 — Function Templates: add, mult, sub (Quiz 11.x Q2)

Adapted from **Lessons 11.6–11.8, 11.10** and **Chapter 11.x Question #2 (Steps 1–3)** on `learncpp.com`.

## Assignment

Implement the three function templates in `solution.hpp`:

1. **Step #1 (`add`):** `template <typename T> T add(T x, T y)`
   - Returns `x + y` for two arguments of the same type (`add(2, 3) == 5`, `add(1.2, 3.4) == 4.6`).
2. **Step #2 (`mult`):** `template <typename T> T mult(T x, int y)`
   - Multiplies any type `T` by an `int`, returning `T` (`mult(2, 3) == 6`, `mult(1.2, 3) == 3.6`).
3. **Step #3 (`sub`):** `template <typename T, typename U> auto sub(T x, U y)`
   - Subtracts two values of **potentially different types** (`sub(3, 2) == 1`, `sub(3.5, 2) == 1.5`, `sub(4, 1.5) == 2.5`).

## Run Tests

```bash
./test.sh 11/03
```

## Hints

- Function templates belong in header files (`solution.hpp`) so every `.cpp` file instantiating them can see the full template definition.
- `auto sub(T x, U y)` (or C++20 abbreviated template `auto sub(auto x, auto y)`) lets the compiler deduce the common arithmetic return type!
