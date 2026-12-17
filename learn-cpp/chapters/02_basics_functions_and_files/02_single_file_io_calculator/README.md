# Chapter 2.2 — Single-File I/O Calculator (Quiz 2.x Q1)

Adapted from **Chapter 2.x Question #1** on `learncpp.com`.

## Assignment

Implement the three functions in `solution.cpp` (declared in `solution.hpp`):

1. `int readNumber(std::istream& in, std::ostream& out)`
   - Writes the prompt `"Enter a number to add: "` to `out` (no trailing newline).
   - Reads an `int` from `in` and returns it.
2. `void writeAnswer(std::ostream& out, int x)`
   - Writes `"The answer is " << x << '\n'` to `out`.
3. `int runSingleFileCalculator(std::istream& in, std::ostream& out)`
   - Calls `readNumber(in, out)` twice to get two integers.
   - Computes their sum, passes it to `writeAnswer(out, sum)`, and returns `sum`.

## Example Output

```text
Enter a number to add: 12
Enter a number to add: 8
The answer is 20
```

## Run Tests & Play

```bash
./test.sh 02/02
./test.sh play 02/02
```

## Hints

- Initialize variables before reading into them with `in >> x;`.
- Notice that `play.cpp` already wraps `std::cin` and `std::cout` for interactive play.
