# Chapter 14.1 — `Point2d` Class (Quiz 14.x Q1)

Adapted from **Chapter 14.x Question #1 (parts a–b)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, define `class Point2d`:

- Private data members: `double m_x{ 0.0 };` and `double m_y{ 0.0 };`
- Constructors:
  - `Point2d() = default;`
  - `Point2d(double x, double y);`
  - **Do not** give `y` a default argument — `Point2d{ 4.0 }` (single `double` argument) must NOT compile!
- Public `const` member functions:
  - `void print(std::ostream& out) const;` — prints `"Point2d(" << m_x << ", " << m_y << ")\n"`
  - `double distanceTo(const Point2d& other) const;` — computes Euclidean distance $\sqrt{(m_x - \text{other}.m_x)^2 + (m_y - \text{other}.m_y)^2}$ using `std::sqrt` (`<cmath>`).

## Run Tests

```bash
./test.sh 14/01
```

## Hints

- Initialize `m_x` and `m_y` in the constructor's **member initializer list**: `Point2d::Point2d(double x, double y) : m_x{ x }, m_y{ y } {}`.
- Both `print` and `distanceTo` do not mutate `*this`, so mark them `const`.
