# Chapter 8.2 — Ball Drop Until Ground (Quiz 8.x Q1)

Adapted from **Chapter 8.x Question #1** on `learncpp.com`.

## Assignment

Extend the Chapter 4 ball-drop simulator so that instead of stopping at 5 seconds, it loops until the ball reaches the ground (`ballHeight == 0.0`):

1. `double calculateBallHeight(double towerHeight, int seconds)` — uses `constexpr double gravity{ 9.8 };` and clamps heights `< 0.0` to `0.0`.
2. `void simulateBallDropUntilGround(std::istream& in, std::ostream& out)`:
   - Prompts `"Enter the height of the tower in meters: "` and reads `double towerHeight`.
   - Prints each second starting from `0`:
     - Above ground (`> 0.0`): `"At " << seconds << " seconds, the ball is at height: " << ballHeight << " meters\n"`
     - On ground (`<= 0.0`): `"At " << seconds << " seconds, the ball is on the ground.\n"` and stops!

## Run Tests & Play

```bash
./test.sh 08/02
./test.sh play 08/02
```

## Hints

- A `while (true)` loop (or `do-while` / `for` checking whether the ball hit the ground after printing) works cleanly — just make sure `0` seconds prints `"on the ground"` immediately if `towerHeight <= 0.0`!
