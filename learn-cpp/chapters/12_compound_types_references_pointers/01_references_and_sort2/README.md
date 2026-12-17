# Chapter 12.1 — Lvalue References & `sort2` (Quiz 12.x Q5)

Adapted from **Lessons 12.3–12.6** and **Chapter 12.x Question #5** on `learncpp.com`.

## Assignment

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `void sort2(int& lesser, int& greater)` (`12.x` Q5):
   - Modifies the caller's two arguments in place so `lesser <= greater` after returning.
   - Example: `(7, 5)` becomes `(5, 7)`; `(5, 7)` remains `(5, 7)`.
2. `void incrementAll(int& a, int& b, int delta)` — adds `delta` to both `a` and `b` via non-const lvalue references.
3. `std::size_t combinedLength(const std::string& a, const std::string& b)` — takes heavy `std::string` objects by **const lvalue reference** (avoiding copies while accepting both lvalues and temporary rvalues!) and returns `a.size() + b.size()`.

## Run Tests

```bash
./test.sh 12/01
```

## Hints

- Include `<algorithm>` (or `<utility>`) for `std::swap(lesser, greater)`.
- Prefer `const T&` over `T&` whenever a function doesn't modify the parameter — non-const references cannot bind to temporaries like `"hello"`!
