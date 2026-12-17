# Chapter 28.1 — Stream Formatting & `std::stringstream`

Adapted from **Lessons 28.1–28.4** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `std::string formatHexAndFixed(int intVal, double dblVal);`
   - Uses `std::ostringstream` and `<iomanip>` manipulators (`std::hex`, `std::uppercase`, `std::showbase`, `std::fixed`, `std::setprecision(2)`) to format:
     `"<HEX> | <FIXED2>"`
     Example: `(255, 3.14159)` -> `"0XFF | 3.14"`.
2. `int sumIntsFromString(const std::string& line);`
   - Uses `std::istringstream` to extract and sum all whitespace-separated `int` values in `line` (returns `0` on empty/non-numeric start).
3. `std::string padLeftZero(int value, int width);`
   - Uses `std::ostringstream`, `std::setw(width)`, and `std::setfill('0')` (e.g., `(42, 5)` -> `"00042"`).

## Run Tests

```bash
./test.sh 28/01
```

## Hints

- Include `<iomanip>` and `<sstream>`.
- Remember `std::hex` and `std::showbase` stay active on a stream until reset — format `intVal` with `std::hex << std::uppercase << std::showbase`, then print `" | "`, then `std::dec << std::fixed << std::setprecision(2) << dblVal`.
