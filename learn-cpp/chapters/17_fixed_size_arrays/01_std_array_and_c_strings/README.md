# Chapter 17.1 — `std::array`, C-Style Strings & 2D Grids

Adapted from **Lessons 17.1–17.13** and **Chapter 17.x Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `constexpr int sumArray5(const std::array<int, 5>& arr)` (in `solution.hpp` so it evaluates at compile time!)
   - Returns the sum of all 5 elements without out-of-bounds access.
2. `std::size_t cStringLength(const char* str)`
   - Computes the length of a null-terminated C-style string using pointer traversal or indexing (without calling `std::strlen`). Returns `0` for `nullptr`.
3. `std::string reverseCString(const char* str)` (`17.10`)
   - Returns a `std::string` containing the characters of `str` in reverse order (returns `""` for `nullptr`).
4. `int sumGrid2x3(const std::array<std::array<int, 3>, 2>& grid)` (`17.13`)
   - Returns the sum of all 6 integers in a 2D `std::array`.

## Run Tests

```bash
./test.sh 17/01
```

## Hints

- Remember `17.x` Q1's warning: loop `< arr.size()` (never `<=`), and pass `std::array` by `const&` so it never decays to a pointer!
- Pointer arithmetic: advance `const char* p{ str };` until `*p == '\0'`.
