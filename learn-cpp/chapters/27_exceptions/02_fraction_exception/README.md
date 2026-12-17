# Chapter 27.2 — `Fraction` Exception Handling (Quiz 27.x Q1)

Adapted from **Chapter 27.x Quiz** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `class Fraction`:
   - `Fraction(int numerator = 0, int denominator = 1);`
     - If `denominator == 0`, throws `std::runtime_error("Invalid denominator")` (`<stdexcept>`).
   - `int numerator() const;`
   - `int denominator() const;`
   - `friend std::ostream& operator<<(std::ostream& out, const Fraction& f);` — prints `m_numerator << '/' << m_denominator`.
2. `void readAndPrintFraction(std::istream& in, std::ostream& out);`
   - Prompts `"Enter the numerator: "` and reads `int num`.
   - Prompts `"Enter the denominator: "` and reads `int den`.
   - Constructs `Fraction{ num, den }` inside a `try` block and prints `f << '\n'`.
   - Catches `const std::exception&` and prints `"Invalid denominator\n"` (or `ex.what() << '\n'`).

## Example Output

```text
Enter the numerator: 5
Enter the denominator: 0
Invalid denominator
```

## Run Tests

```bash
./test.sh 27/02
```

## Hints

- Throwing inside a constructor is the standard C++ way to prevent constructing an invalid object!
- Catch exceptions by `const` reference (`catch (const std::exception& e)`), never by value (which slices derived exception types).
