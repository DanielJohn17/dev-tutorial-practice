# Chapter 26.3 — `Pair1`, `Pair`, and `StringValuePair` (Quiz 26.x Q1–Q3)

Adapted from **Chapter 26.x Questions #1, #2, and #3** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only templates!), implement all three classes from `26.x`:

1. `template <typename T> class Pair1` (`26.x` Q1):
   - `Pair1(const T& first, const T& second);`
   - `const T& first() const;` and `const T& second() const;`
2. `template <typename T, typename S> class Pair` (`26.x` Q2):
   - `Pair(const T& first, const S& second);`
   - `const T& first() const;` and `const S& second() const;`
3. `template <typename S> class StringValuePair : public Pair<std::string, S>` (`26.x` Q3):
   - Inherits from `Pair<std::string, S>`.
   - `StringValuePair(std::string_view key, const S& value);` — forwards `std::string{ key }` and `value` to `Pair<std::string, S>`.

## Run Tests

```bash
./test.sh 26/03
```

## Hints

- In `StringValuePair`, construct the base class via `Pair<std::string, S>{ std::string{ key }, value }` in the member initializer list!
- Remember `const` on `first()` and `second()` so `const Pair1` / `const Pair` / `const StringValuePair` objects can call them.
