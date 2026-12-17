# Chapter 20.4 — Lambda Captures: Square Numbers Game (Quiz 20.7 Q3)

Adapted from **Lesson 20.7 Question #3** on `learncpp.com`.

## Assignment (Spec-Only)

Build the Square Numbers guessing game using lambda captures (`[=]`, `[guess]`), `std::find`, `std::min_element`, and `std::vector::erase` in `solution.hpp` and `solution.cpp`:

1. `std::vector<int> generateScaledSquares(int start, int count, int multiplier);`
   - Generates `count` numbers: `(start + i) * (start + i) * multiplier` for `i = 0 .. count - 1`.
2. `std::optional<int> findClosestSquare(const std::vector<int>& numbers, int guess);`
   - Uses `std::min_element` with a lambda capturing `guess` (`[guess](int a, int b)`) comparing `std::abs(a - guess) < std::abs(b - guess)` to return the closest element (or `std::nullopt` if `numbers` is empty).
3. `bool playSquareNumbersGame(std::istream& in, std::ostream& out, int start, int count, int multiplier);`
   - Generates `numbers = generateScaledSquares(start, count, multiplier)`.
   - Prints `"I generated " << count << " square numbers. Do you know what each number is after multiplying it by " << multiplier << "?\n"`
   - Loops while `!numbers.empty()`:
     - Prompts `"> "` and reads `int guess`.
     - If `guess` is in `numbers` (`std::find`): erases it (`numbers.erase(it)`):
       - If `numbers.empty()`: prints `"Nice! You found all numbers, good job!\n"` and returns `true`.
       - Else: prints `"Nice! " << numbers.size() << " number(s) left.\n"`
     - Else: finds `closest = *findClosestSquare(numbers, guess)`.
       - If `std::abs(closest - guess) <= 4`: prints `guess << " is wrong! Try " << closest << " next time.\n"`
       - Else: prints `guess << " is wrong!\n"`
       - Returns `false`.

## Run Tests & Play

```bash
./test.sh 20/04
./test.sh play 20/04
```

## Hints

- Include `<algorithm>`, `<cmath>`, `<optional>`, and `<vector>`.
- Capturing `guess` by value (`[guess]`) lets `std::min_element`'s binary comparator access `guess` cleanly.
