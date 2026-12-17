# Chapter 4.4 — Ball Drop from Tower (Quiz 4.x Q3)

Adapted from **Chapter 4.x Question #3** (Extra Credit) on `learncpp.com`.

## Assignment

Simulate dropping a ball from a tower of height $h$ under gravity $g = 9.8\text{ m/s}^2$ for seconds $0, 1, 2, 3, 4, 5$.

Formula:
$$\text{distanceFallen} = \frac{9.8 \times \text{seconds}^2}{2.0}$$
$$\text{ballHeight} = \max(0.0,\; \text{towerHeight} - \text{distanceFallen})$$

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `double calculateBallHeight(double towerHeight, int seconds)` — computes the ball's height after `seconds`, clamped at `0.0` (never negative).
2. `void printBallHeight(std::ostream& out, double ballHeight, int seconds)`
   - If `ballHeight > 0.0`: prints `"At " << seconds << " seconds, the ball is at height: " << ballHeight << " meters\n"`
   - Otherwise: prints `"At " << seconds << " seconds, the ball is on the ground.\n"`
3. `void simulateFiveSecondDrop(std::istream& in, std::ostream& out)`
   - Prompts `"Enter the height of the tower in meters: "`
   - Reads `double towerHeight`, then calculates and prints heights for seconds `0` through `5`.

## Example Output (height `100`)

```text
Enter the height of the tower in meters: 100
At 0 seconds, the ball is at height: 100 meters
At 1 seconds, the ball is at height: 95.1 meters
At 2 seconds, the ball is at height: 80.4 meters
At 3 seconds, the ball is at height: 55.9 meters
At 4 seconds, the ball is at height: 21.6 meters
At 5 seconds, the ball is on the ground.
```

## Run Tests & Play

```bash
./test.sh 04/04
./test.sh play 04/04
```

## Hints

- Use `2.0` (not `2`) and `9.8` so arithmetic happens in floating point.
- Don't forget to clamp negative heights to `0.0`.
