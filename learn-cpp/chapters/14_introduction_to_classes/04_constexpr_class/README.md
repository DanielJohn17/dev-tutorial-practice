# Chapter 14.4 — `constexpr` Classes & Aggregates

Adapted from **Lesson 14.17 (`constexpr` aggregates and classes)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only so compile-time `constexpr` evaluation works!), define `class Rectangle`:

- Private data members: `int m_width{ 1 };` and `int m_height{ 1 };`
- `constexpr` constructors:
  - `constexpr Rectangle() = default;`
  - `constexpr Rectangle(int width, int height)`
- `constexpr` `const` member functions:
  - `constexpr int width() const`
  - `constexpr int height() const`
  - `constexpr int area() const` (`m_width * m_height`)
  - `constexpr int perimeter() const` (`2 * (m_width + m_height)`)
  - `constexpr bool isSquare() const` (`m_width == m_height`)
- Non-const `constexpr` mutator:
  - `constexpr void scale(int factor)` — multiplies both `m_width` and `m_height` by `factor`.

## Run Tests

```bash
./test.sh 14/04
```

## Hints

- In C++20, even mutating member functions (like `scale`) can be `constexpr` and invoked inside `constexpr` helper functions at compile time!
