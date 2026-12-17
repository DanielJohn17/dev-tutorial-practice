# Chapter 13.4 — Passing/Returning Structs & String Reference Practice (13.10 + 13.y)

Adapted from **Lessons 13.10 and 13.y (Questions #1–#2)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`:

1. `struct Fraction`:
   - `int numerator{ 0 };`
   - `int denominator{ 1 };`
2. `Fraction multiply(const Fraction& a, const Fraction& b)` (`13.10` Q2):
   - Returns `Fraction{ a.numerator * b.numerator, a.denominator * b.denominator }`.
3. `std::string eraseWordFromRice(std::string str)` (`13.y` Q1):
   - Calls `str.erase(4, 11)` and returns `str` (so `"The rice is cooking"` becomes `"The king"`!).
4. `std::string replaceRedWithBlue(std::string str)` (`13.y` Q2):
   - Replaces `"red"` with `"blue"` in `"I saw a red car yesterday."` using a single `str.replace(...)` call (finding `"red"` dynamically or at index `8`, length `3`).

## Run Tests

```bash
./test.sh 13/04
```

## Hints

- Use `str.find("red")` + `str.replace(pos, 3, "blue")` so `replaceRedWithBlue` works cleanly on any string containing `"red"`.
