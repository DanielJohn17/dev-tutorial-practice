# Chapter 10.1 — Conversions, Narrowing & Explicit Casts

Adapted from **Lessons 10.1–10.6** and **Chapter 10.x Question #1** on `learncpp.com`.

## Assignment

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `ConversionKind classifyQuizInit(char questionLetter)` — classify `10.x` Q1 cases `'a'` through `'j'` (assuming 4-byte `int` and 4-byte `long`):
   - `'a'`: `int a{ 5 };` -> `ConversionKind::none`
   - `'b'`: `int b{ 'a' };` -> `ConversionKind::numeric_promotion`
   - `'c'`: `int c{ 5.4 };` -> `ConversionKind::narrowing_error`
   - `'d'`: `int d{ true };` -> `ConversionKind::numeric_promotion`
   - `'e'`: `int e{ static_cast<int>(5.4) };` -> `ConversionKind::none`
   - `'f'`: `double f{ 5.0f };` -> `ConversionKind::numeric_promotion`
   - `'g'`: `double g{ 5 };` -> `ConversionKind::numeric_conversion`
   - `'h'`: `long h{ 5 };` -> `ConversionKind::numeric_conversion`
   - `'i'`: `float i{ dVal };` (`double dVal`) -> `ConversionKind::numeric_conversion`
   - `'j'`: `float j{ 5.0 };` (`5.0` is `constexpr` and fits in `float`) -> `ConversionKind::numeric_conversion`
2. `double exactDivision(int numerator, int denominator)` — uses `static_cast<double>` to avoid integer division truncation.
3. `bool fitsInInt8(int value)` — returns `true` if `value` is in `[-128, 127]` without narrowing data loss.

## Run Tests

```bash
./test.sh 10/01
```

## Hints

- Remember the C++ distinction: **numeric promotions** preserve value across a small fixed set of widening paths (`char`/`bool` -> `int`, `float` -> `double`), whereas `int` -> `long` or `int` -> `double` are **numeric conversions**!
- `5.0` is a `constexpr` constant representable exactly in `float`, so brace initialization compiles (still a numeric conversion, not narrowing!).
