# Chapter O.3 — RGBA Channel Packing & Unpacking

Adapted from **Lesson O.3 (Bit masks involving multiple bits)** on `learncpp.com`.

## Assignment

A 32-bit RGBA color packs four 8-bit channels as `0xRRGGBBAA` (Red in bits 24–31, Green in bits 16–23, Blue in bits 8–15, Alpha in bits 0–7).

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `RgbaColor unpackRgba(std::uint32_t pixel)` — extracts `red`, `green`, `blue`, and `alpha` as `std::uint8_t` fields using bit masks (`0xFF000000`, `0x00FF0000`, `0x0000FF00`, `0x000000FF`) and right-shifts (`>> 24`, `>> 16`, `>> 8`).
2. `std::uint32_t packRgba(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a)` — packs the four channels back into a `std::uint32_t` (`0xRRGGBBAA`).

## Run Tests

```bash
./test.sh O/03
```

## Hints

- Promote each `std::uint8_t` to `std::uint32_t` (`static_cast<std::uint32_t>(r) << 24`) before shifting left so you never shift past the width of an 8-bit value!
