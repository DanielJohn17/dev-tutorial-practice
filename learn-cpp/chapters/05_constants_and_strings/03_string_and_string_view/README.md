# Chapter 5.3 — std::string & std::string_view

Adapted from **Lessons 5.7–5.9** on `learncpp.com`.

## Assignment

Implement the following in `solution.cpp` (declared in `solution.hpp`):

1. `int sumNameLengthAndAge(std::istream& in, std::ostream& out)` (from Lesson 5.7 Q1):
   - Prompt `"Enter your full name: "` and read a full line with spaces into `std::string name` (using `std::getline(in >> std::ws, name)`).
   - Prompt `"Enter your age: "` and read `int age`.
   - Compute `sum = age + static_cast<int>(name.length())` (or `std::ssize(name)`).
   - Print `"Your age + length of name is: " << sum << '\n'` to `out`, and return `sum`.
2. `std::string_view stripPrefix(std::string_view text, std::string_view prefix)`:
   - If `text` starts with `prefix`, return `text` with `prefix` removed (using `remove_prefix` / `substr`).
   - Otherwise return `text` unchanged.
3. `std::string makeGreeting(std::string_view name)`:
   - Return `"Hello, " + std::string{ name } + "!"`.

## Run Tests

```bash
./test.sh 05/03
```

## Hints

- Use `std::getline(in >> std::ws, name)` so spaces in full names like `"John Doe"` are preserved and leading whitespace is ignored.
- `std::string_view::starts_with` (C++20) and `remove_prefix` make `stripPrefix` concise and zero-allocation.
