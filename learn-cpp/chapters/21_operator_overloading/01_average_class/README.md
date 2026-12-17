# Chapter 21.1 — `Average` Operator Overloading (Quiz 21.x Q2)

Adapted from **Chapter 21.x Question #2 (part a)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, define `class Average`:

- Private members:
  - `std::int32_t m_total{ 0 };`
  - `int m_numbers{ 0 };`
- Default constructor `Average() = default;` (default copy constructor & copy assignment work safely because there is no raw pointer ownership).
- Member operator:
  - `Average& operator+=(int num);` — adds `num` to `m_total`, increments `m_numbers`, returns `*this` (so `(avg += 6) += 10` chaining works!).
- Friend stream insertion:
  - `friend std::ostream& operator<<(std::ostream& out, const Average& average);` — prints `0` if `m_numbers == 0`, otherwise `static_cast<double>(m_total) / m_numbers`.

## Run Tests

```bash
./test.sh 21/01
```

## Hints

- Returning `Average&` (`*this`) from `operator+=` enables `(avg += 6) += 10`.
- Remember to test `m_numbers == 0` before dividing!
