# Chapter 14.3 — `Ball` Constructors & Delegation

Adapted from **Lessons 14.9–14.12 (Delegating constructors)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, define `class Ball`:

- Private members with default member initializers:
  - `std::string m_color{ "black" };`
  - `double m_radius{ 10.0 };`
- Constructors (use constructor delegation + default arguments to avoid code duplication!):
  - `Ball(double radius)` — delegates to `Ball("black", radius)`
  - `Ball(std::string_view color = "black", double radius = 10.0)`
- Public `const` member functions:
  - `const std::string& color() const;`
  - `double radius() const;`
  - `void print(std::ostream& out) const;` — prints `"Ball(" << m_color << ", " << m_radius << ")\n"`

## Example Output

- `Ball{}` -> `Ball(black, 10)`
- `Ball{ "blue" }` -> `Ball(blue, 10)`
- `Ball{ 20.0 }` -> `Ball(black, 20)`
- `Ball{ "blue", 20.0 }` -> `Ball(blue, 20)`

## Run Tests

```bash
./test.sh 14/03
```

## Hints

- A constructor can delegate to another constructor in its member initializer list: `Ball::Ball(double radius) : Ball{ "black", radius } {}`.
- A constructor that delegates cannot also initialize member variables directly in the same initializer list.
