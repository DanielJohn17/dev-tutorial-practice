# Chapter O.2 — Bit Masks & Article Flags (Quiz O.3 Q1)

Adapted from **Lesson O.3 Question #1** on `learncpp.com`.

## Assignment

Using the `std::uint8_t` bit masks declared in `solution.hpp`:
```cpp
inline constexpr std::uint8_t option_viewed{ 0x01 };
inline constexpr std::uint8_t option_edited{ 0x02 };
inline constexpr std::uint8_t option_favorited{ 0x04 };
inline constexpr std::uint8_t option_shared{ 0x08 };
inline constexpr std::uint8_t option_deleted{ 0x10 };
```

Implement the bitwise flag helpers in `solution.cpp` (without using `std::bitset`):

1. `bool isFlagSet(std::uint8_t flags, std::uint8_t mask)` — returns `true` if `mask` bit(s) are set in `flags`.
2. `std::uint8_t setFlags(std::uint8_t flags, std::uint8_t mask)` — returns `flags` with `mask` bit(s) turned on.
3. `std::uint8_t clearFlags(std::uint8_t flags, std::uint8_t mask)` — returns `flags` with `mask` bit(s) turned off.
4. `std::uint8_t toggleFlags(std::uint8_t flags, std::uint8_t mask)` — returns `flags` with `mask` bit(s) flipped.
5. `std::uint8_t applyArticleQuizSteps(std::uint8_t initialFlags)` — performs `O.3` Q1 steps:
   - Set `option_viewed`
   - Clear `option_favorited`
   - Return resulting `std::uint8_t` (so `option_favorited` `0b0000'0100` becomes `option_viewed` `0b0000'0001`).

## Run Tests

```bash
./test.sh O/02
```

## Hints

- Be careful with `-Wconversion`: `flags & ~mask` promotes `std::uint8_t` to `int`! Use `static_cast<std::uint8_t>(...)` when returning `std::uint8_t`.
- Clearing multiple flags at once works with `flags & ~(maskA | maskB)`.
