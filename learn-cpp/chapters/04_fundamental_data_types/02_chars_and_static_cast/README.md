# Chapter 4.2 — Chars & static_cast

Adapted from **Lessons 4.11–4.12** on `learncpp.com`.

## Assignment

Implement the following functions in `solution.cpp` (declared in `solution.hpp`):

1. `int charToAscii(char c)` — converts `c` to its integer ASCII code using `static_cast<int>`.
2. `char asciiToChar(int code)` — converts `code` to a `char` using `static_cast<char>`.
3. `std::string describeChar(char c)` — returns a string formatted exactly as:
   `You entered '<c>', which has ASCII code <code>.`
   (for example `'a'` -> `"You entered 'a', which has ASCII code 97."`).
4. `int truncateDouble(double value)` — explicitly converts `value` to `int` using `static_cast<int>`.

## Run Tests

```bash
./test.sh 04/02
```

## Hints

- `std::to_string(static_cast<int>(c))` makes building the message clean.
- Avoid C-style casts like `(int)c`; prefer `static_cast<int>(c)`.
