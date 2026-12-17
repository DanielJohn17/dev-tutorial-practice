# Chapter 4.1 — Fixed-Width Integers & sizeof

Practice object sizes (`sizeof`), fixed-width integer types (`<cstdint>`), and overflow checks from **Lessons 4.3–4.6**.

## Assignment

Implement the following functions in `solution.cpp` (declared in `solution.hpp`):

1. `std::size_t sizeOfInt()` — returns `sizeof(int)`.
2. `std::size_t sizeOfDouble()` — returns `sizeof(double)`.
3. `std::size_t sizeOfBool()` — returns `sizeof(bool)`.
4. `std::int16_t clampToInt16(std::int32_t value)` — clamps `value` to `[INT16_MIN, INT16_MAX]` (`[-32768, 32767]`) and returns it as `std::int16_t`.
5. `bool wouldUnsignedAddOverflow(std::uint32_t a, std::uint32_t b)` — returns `true` if `a + b` would wrap around `std::uint32_t`'s maximum (`UINT32_MAX`), `false` otherwise.
6. `std::uint8_t clampToByte(int value)` — clamps `value` into `[0, 255]` and converts it to `std::uint8_t`.

## Run Tests

```bash
./test.sh 04/01
```

## Hints

- Include `<limits>` (`std::numeric_limits<std::uint32_t>::max()`) or `<cstdint>` constants (`INT16_MIN`, `INT16_MAX`, `UINT32_MAX`).
- Avoid triggering overflow directly when testing for it: check `a > std::numeric_limits<std::uint32_t>::max() - b`.
