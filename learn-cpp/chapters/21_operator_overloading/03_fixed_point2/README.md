# Chapter 21.3 — `FixedPoint2` (Quiz 21.x Q4 Extra Credit)

Adapted from **Chapter 21.x Question #4 (Steps 1–5)** on `learncpp.com`.

## Assignment (Spec-Only)

Implement exact two-decimal fixed-point type `class FixedPoint2` in `solution.hpp` and `solution.cpp`:

- Storage (`std::int16_t m_base{ 0 };` and `std::int8_t m_decimal{ 0 };`):
  - If either argument to `FixedPoint2(std::int16_t base, std::int8_t decimal)` is negative, the whole number is negative (make both `m_base` and `m_decimal` negative, or `0` if zero!).
  - Handle decimal overflow (`> 99` or `< -99`): e.g. `FixedPoint2{ 1, 104 }` normalizes to `2.04`, `FixedPoint2{ -1, 104 }` normalizes to `-2.04`!
- Constructors:
  - `FixedPoint2(std::int16_t base = 0, std::int8_t decimal = 0);`
  - `FixedPoint2(double d);` — rounds to 2 decimal places (`std::round(d * 100.0)`), handling `106.9978` -> `107.0` and `-106.9978` -> `-107.0`!
- Conversions & Operators:
  - `explicit operator double() const;` — returns `m_base + static_cast<double>(m_decimal) / 100.0` (or equivalent signed value).
  - `FixedPoint2 operator-() const;` — returns negated value.
  - `friend FixedPoint2 operator+(const FixedPoint2& a, const FixedPoint2& b);` — adds via `static_cast<double>(a) + static_cast<double>(b)` (or exact hundredths integer arithmetic!).
  - `friend bool operator==(const FixedPoint2& a, const FixedPoint2& b);`
  - `friend std::ostream& operator<<(std::ostream& out, const FixedPoint2& fp);` — prints `static_cast<double>(fp)`.
  - `friend std::istream& operator>>(std::istream& in, FixedPoint2& fp);` — reads `double d` and assigns `fp = FixedPoint2{ d };`.

## Run Tests

```bash
./test.sh 21/03
```

## Hints

- Working in total signed hundredths (`int total = static_cast<int>(std::round(d * 100.0))`) and splitting `base = total / 100`, `decimal = total % 100` guarantees sign consistency (`m_base <= 0 && m_decimal <= 0` for negative numbers) and avoids floating-point drift on `operator+`!
- Watch out for `{ -1, 104 }` or `{ 1, -104 }`: in LearnCpp's sign rule, if `base < 0 || decimal < 0`, treat the magnitudes as negative (`-(abs(base) + abs(decimal)/100)` or normalize `base`/`decimal` carefully)!
