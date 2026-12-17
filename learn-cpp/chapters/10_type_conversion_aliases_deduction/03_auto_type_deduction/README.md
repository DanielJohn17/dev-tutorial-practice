# Chapter 10.3 — Type Deduction with auto

Practice object and function return type deduction with `auto` and trailing return syntax from **Lessons 10.8–10.9** on `learncpp.com`.

## Assignment

Implement in `solution.hpp` / `solution.cpp`:

1. `auto deduceMixedSum(int a, double b)` — returns `a + b` (deduced return type must be `double`).
2. `auto deduceTrailingDivide(int a, int b) -> double` — uses trailing return syntax to return `static_cast<double>(a) / b`.
3. `std::string deduceLiteralTypes()` — in `solution.cpp`, use `"hello"s` (with `using namespace std::string_literals;`) and `"hello"sv` (with `using namespace std::string_view_literals;`) with `auto`, concatenate them cleanly, and return `"hello:hello"`.
4. `int dropConstWithAuto(const int& ref)` — demonstrates that plain `auto copy{ ref };` drops `const` and `&`, allowing `copy += 10;` and returning `copy`.

## Run Tests

```bash
./test.sh 10/03
```

## Hints

- Functions using deduced `auto` return types must be fully defined before they are called (so header definitions in `solution.hpp` are needed if called from `tests.cpp` without an explicit return type!).
- Trailing return syntax `auto fn(...) -> double` declares an explicit return type and works cleanly across `.hpp`/`.cpp`.
