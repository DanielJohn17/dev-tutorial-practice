# Chapter 28.2 — Stream State & Input Validation Patterns

Adapted from **Lesson 28.5 (Stream states and input validation)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement Lesson `28.5`'s validation functions:

1. `bool isValidName(std::string_view name);`
   - Returns `false` if `name` is empty; otherwise returns `true` only if every character is an ASCII alphabetic letter (`std::isalpha`) or a space `' '`.
2. `bool isValidPhoneNumber(std::string_view phone);`
   - Validates against the exact `"(###) ###-####"` template (`#` matches an ASCII digit `std::isdigit`, literals `(`, `)`, ` `, `-` must match literally, and length must match exactly!).
3. `std::optional<int> parseStrictInt(std::string_view sv);`
   - Parses `sv` using `std::from_chars` (`<charconv>`) and returns the `int` ONLY if the **entire** `string_view` was consumed (`ec == std::errc{}` and `ptr == sv.data() + sv.size()`), else `std::nullopt` (so `"42abc"` and `""` return `std::nullopt`).

## Run Tests

```bash
./test.sh 28/02
```

## Hints

- Remember `<cctype>`'s `std::isalpha` / `std::isdigit` require `static_cast<unsigned char>(ch)` to avoid UB on negative `char` values!
- `std::ranges::equal(phone, std::string_view{ "(###) ###-####" }, ...)` is the exact modern LearnCpp `28.5` pattern.
