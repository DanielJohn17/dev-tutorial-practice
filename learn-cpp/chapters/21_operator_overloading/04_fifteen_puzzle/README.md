# Chapter 21.4 — 15-Puzzle Project (Project 21.y)

Adapted from **Chapter 21.y (Steps 1–8)** on `learncpp.com`.

## Assignment (Spec-Only)

Build the **4×4 15-Puzzle** classes in `solution.hpp` and `solution.cpp`:

1. `class Tile`:
   - `Tile() = default;`
   - `explicit Tile(int num);`
   - `bool isEmpty() const;` (`num == 0`)
   - `int getNum() const;`
   - `friend std::ostream& operator<<(std::ostream& out, const Tile& tile);` — prints `"    "` (4 spaces) if empty, `"  " << n << ' '` for `1..9`, `" " << n << ' '` for `10..15`.
2. `class Direction`:
   - `enum Type { up, down, left, right, max_directions };`
   - `Direction(Type type);`
   - `Type getType() const;`
   - `Direction operator-() const;` — opposite direction (`up <-> down`, `left <-> right`).
   - `static Direction getRandomDirection(std::mt19937& rng);`
   - `friend std::ostream& operator<<(std::ostream& out, Direction dir);`
3. `struct Point`:
   - `int x{ 0 }; int y{ 0 };` (column `x`, row `y`)
   - `Point getAdjacentPoint(Direction dir) const;` (`up` -> `y - 1`, `down` -> `y + 1`, `left` -> `x - 1`, `right` -> `x + 1`)
   - `friend bool operator==(const Point& a, const Point& b);`
   - `friend bool operator!=(const Point& a, const Point& b);`
4. `class Board`:
   - Holds 4×4 `Tile` grid initialized to solved order (`1..15` row-major, with `0` at bottom-right `(3, 3)`).
   - `bool moveTile(Direction dir);` — locates empty tile `(x, y)`, checks `adjacent = empty.getAdjacentPoint(-dir)`. If in `[0..3]`, swaps tiles and returns `true`; else returns `false`.
   - `bool playerWon() const;` — `true` when board equals the solved state (`1..15, 0`).
   - `void randomize(std::mt19937& rng, int moves = 100);` — executes `moves` valid random `moveTile` steps (guaranteeing solvability!).
   - `const Tile& at(int row, int col) const;`
   - `friend std::ostream& operator<<(std::ostream& out, const Board& board);` — prints 4 rows of 4 tiles separated by `'\n'`.

## Run Tests & Play

```bash
./test.sh 21/04
./test.sh play 21/04
```

## Hints

- Notice `moveTile(Direction::up)` slides a tile *up* into the empty space — which means the tile that moves is located at `empty.getAdjacentPoint(-dir)` (`down` from the empty slot)!
- Randomizing by performing legal moves from the solved state guarantees the puzzle is always solvable.
