# Chapter O.1 — Bitwise Left-Rotate (`rotl`) (Quiz O.2 Q2–Q3)

Adapted from **Lessons O.1–O.2 (Questions #2 and #3)** on `learncpp.com`.

## Assignment

Implement two 4-bit left-rotation functions in `solution.cpp` (declared in `solution.hpp`):

1. `std::bitset<4> rotlWithBitset(std::bitset<4> bits)` (`O.2` Q2):
   - Left-rotate `bits` by 1 position using `std::bitset<4>` member functions (`test()`, `set()`, `reset()`, `<<=`).
   - Example: `0b0001` -> `0b0010`, `0b1001` -> `0b0011`.
2. `std::bitset<4> rotlBitwiseOnly(std::bitset<4> bits)` (`O.2` Q3 Extra Credit):
   - Left-rotate `bits` by 1 position using **only bitwise operators** (`<<`, `>>`, `|`) — do not call `test()` or `set()`.

## Run Tests

```bash
./test.sh O/01
```

## Hints

- In `rotlBitwiseOnly`, `(bits << 1) | (bits >> 3)` shifts bits left by 1 and wraps the leftmost bit (`bit 3`) down into `bit 0`!
- Because `std::bitset<4>` fixes width at 4 bits, bits shifted past index 3 are automatically discarded.
