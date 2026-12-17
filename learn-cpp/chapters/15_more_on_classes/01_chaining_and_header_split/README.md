# Chapter 15.1 — Method Chaining (`*this`) & Header/Source Split

Adapted from **Lessons 15.1–15.2** on `learncpp.com`.

## Assignment (Spec-Only)

Split `class Calc` cleanly across `Calc.hpp` (class declaration) and `Calc.cpp` (member function definitions):

- Private member: `int m_value{ 0 };`
- Constructor: `Calc(int value = 0);`
- Chainable mutators returning `Calc&` (`return *this;`):
  - `Calc& add(int value);`
  - `Calc& sub(int value);`
  - `Calc& mult(int value);`
- Public accessors/helpers:
  - `int getValue() const;`
  - `void reset();` — sets `m_value` back to `0`.

So `Calc calc{}; calc.add(5).sub(3).mult(4);` results in `calc.getValue() == 8`.

## Run Tests

```bash
./test.sh 15/01
```

## Hints

- Returning `*this` by reference (`Calc&`) lets callers chain multiple mutating calls on the same object in a single statement.
- Put only the class declaration in `Calc.hpp` and define all member functions with `Calc::` scope resolution inside `Calc.cpp`.
