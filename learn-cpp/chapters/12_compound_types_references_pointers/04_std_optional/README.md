# Chapter 12.4 — Optional Return Values (`std::optional`)

Adapted from **Lesson 12.15 (`std::optional`)** on `learncpp.com`.

## Assignment

Implement functions returning `std::optional` (`<optional>`) in `solution.cpp` (declared in `solution.hpp`):

1. `std::optional<int> safeIntDivide(int numerator, int denominator)` — returns `std::nullopt` if `denominator == 0`, otherwise `numerator / denominator`.
2. `std::optional<std::size_t> findFirstIndex(std::string_view text, char target)` — returns the 0-based index of the first occurrence of `target` in `text`, or `std::nullopt` if not found.
3. `std::optional<int> parseUnsignedDigit(char ch)` — if `'0' <= ch && ch <= '9'`, returns `ch - '0'`; otherwise `std::nullopt`.

## Run Tests

```bash
./test.sh 12/04
```

## Hints

- Include `<optional>` and return `{}` or `std::nullopt` when there is no value.
- Callers inspect `opt.has_value()` / `static_cast<bool>(opt)`, `*opt`, or `opt.value_or(defaultVal)`.
