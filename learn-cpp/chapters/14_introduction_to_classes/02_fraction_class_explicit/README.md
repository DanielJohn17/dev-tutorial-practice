# Chapter 14.2 — `Fraction` Class & `explicit` Constructors (Quiz 14.x Q2–Q3)

Adapted from **Lesson 14.16** and **Chapter 14.x Questions #2–#3** on `learncpp.com`.

## Assignment (Spec-Only)

Convert the `Fraction` struct into an encapsulated `class Fraction` in `solution.hpp` and `solution.cpp`:

- Private data members: `int m_numerator{ 0 };` and `int m_denominator{ 1 };`
- Constructor: `explicit Fraction(int numerator = 0, int denominator = 1);`
  - Must be `explicit` so `Fraction` does not silently convert from an `int`!
- Public `const` member functions:
  - `int numerator() const;`
  - `int denominator() const;`
  - `Fraction multiply(const Fraction& other) const;` — returns `Fraction{ m_numerator * other.m_numerator, m_denominator * other.m_denominator }`
  - `void print(std::ostream& out) const;` — prints `m_numerator << '/' << m_denominator << '\n'`

## Run Tests

```bash
./test.sh 14/02
```

## Hints

- Marking a single-argument-callable constructor `explicit` prevents expressions like `f.multiply(5)` from implicitly creating a temporary `Fraction(5, 1)`.
