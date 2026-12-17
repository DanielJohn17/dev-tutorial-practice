# Chapter O.4 — Binary Conversion & Two's Complement (Quiz O.4 Q6)

Adapted from **Lesson O.4 (Converting integers between binary and decimal representation)** on `learncpp.com`.

## Assignment

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `std::string toBinary8NoBitwise(int value)` (`O.4` Q6):
   - For `value` in `[0, 255]`, return its 8-bit binary string formatted with a space separating the nibbles: `"#### ####"` (e.g., `148` -> `"1001 0100"`, `5` -> `"0000 0101"`).
   - Follow the `O.4` Q6 rule: compute it **without** bitwise operators or `std::bitset` (using powers of 2: `128, 64, 32, 16, 8, 4, 2, 1` or division by 2).
2. `int fromTwosComplement8(std::uint8_t bits)` (`O.4` Q5):
   - Interpret `bits` as an 8-bit **signed two's complement** integer (`[-128, 127]`) and return its decimal `int` value.
   - Example: `0b1010'0010` (`0xA2`) -> `-94`, `0b0100'1101` (`0x4D`) -> `77`, `0b1111'1111` -> `-1`.

## Run Tests

```bash
./test.sh O/04
```

## Hints

- For `fromTwosComplement8`: if the MSB (`0x80` / `>= 128`) is set, the signed value is `static_cast<int>(bits) - 256` (or `static_cast<std::int8_t>(bits)`).
