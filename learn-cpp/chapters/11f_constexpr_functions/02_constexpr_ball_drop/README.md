# Chapter F.2 — constexpr Ball Drop (Quiz F.X Q1)

Adapted from **Chapter F.X Question #1** on `learncpp.com`.

## Assignment

Implement the Chapter F.X `constexpr` ball-drop calculator in `solution.hpp` and stream printer in `solution.cpp`:

1. In `solution.hpp`, implement `constexpr double calculateBallHeight(double towerHeight, int seconds)`:
   - Use `constexpr double gravity{ 9.8 };`
   - Compute `fallDistance` and `currentHeight` as `constexpr`/`const` locals (`(gravity * (seconds * seconds)) / 2.0`), clamping negative heights to `0.0`.
   - Must work in a compile-time `constexpr` expression (verified by `tests.cpp`!).
2. In `solution.cpp`, implement `void printBallHeight(std::ostream& out, double ballHeight, int seconds)` and `void simulateConstexprBallDrop(std::istream& in, std::ostream& out)`:
   - Prompts `"Enter the height of the tower in meters: "`
   - Prints seconds `0` through `5` matching the `F.X` format (`At <seconds> seconds, the ball is at height: <h> meters\n` or `At <seconds> seconds, the ball is on the ground.\n`).

## Run Tests

```bash
./test.sh F/02
```

## Hints

- Even though `towerHeight` comes from runtime user input in `simulateConstexprBallDrop`, marking `calculateBallHeight` `constexpr` lets unit tests verify it at compile time with constant arguments!
