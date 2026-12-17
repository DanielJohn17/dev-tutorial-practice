# Chapter 5.2 — Fix the Driving Age Bugs (Quiz 5.x Q2)

Adapted from **Chapter 5.x Question #2** on `learncpp.com`.

## Assignment

`solution.cpp` contains 3 bugs from `learncpp.com` 5.x Q2:
1. Using `std::uint8_t` for `age` (which behaves like a `char` on stream input, reading `'6'` = `54` instead of `6`!).
2. A magic number `16` instead of a named `constexpr` constant.
3. A multi-character literal `'.\n'` instead of string literal `".\n"`.

Fix `checkTexasDrivingAge(std::istream& in, std::ostream& out)` in `solution.cpp` so the output matches:

```text
How old are you? Allowed to drive a car in Texas: No.
```
(for age `6`) and:
```text
How old are you? Allowed to drive a car in Texas: Yes.
```
(for age `19`).

## Run Tests

```bash
./test.sh 05/02
```

## Hints

- Replace `std::uint8_t` with `int`.
- Replace `'.\n'` (single quotes — multi-character literal!) with `".\n"` (double quotes).
