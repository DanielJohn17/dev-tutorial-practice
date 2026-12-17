# Chapter 12.2 — Pointers, Null Safety & Pass by Address

Adapted from **Lessons 12.7–12.11** on `learncpp.com`.

## Assignment

Implement null-safe pointer functions in `solution.cpp` (declared in `solution.hpp`):

1. `bool trySwap(int* a, int* b)` — if both `a` and `b` are non-null, swaps `*a` and `*b` and returns `true`; otherwise does nothing and returns `false`.
2. `int valueOrDefault(const int* ptr, int fallback)` — returns `*ptr` if `ptr != nullptr`, otherwise `fallback`.
3. `const int* pickLargerAddress(const int* a, const int* b)` — returns the pointer whose pointee is larger (`*a >= *b ? a : b`); if one pointer is `nullptr`, returns the non-null one; if both are `nullptr`, returns `nullptr`.
4. `void resetToNull(int*& ptr)` — passes a pointer by reference (`int*&`) and sets the caller's pointer to `nullptr`.

## Run Tests

```bash
./test.sh 12/02
```

## Hints

- Always guard against `nullptr` before dereferencing (`if (!ptr)`).
- Pass by `const int*` when the function shouldn't modify the pointed-to value.
