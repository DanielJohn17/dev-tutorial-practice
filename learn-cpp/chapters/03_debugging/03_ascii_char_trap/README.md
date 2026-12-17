# Chapter 3.3 — The ASCII Char Input Trap (Quiz 3.x Q4)

Adapted from **Chapter 3.x Question #4** (Extra Credit) on `learncpp.com`.

## Assignment

The starter code in `solution.cpp` reads two numbers and prints `"The sum is: <sum>\n"`. Yet when given `8` and `4`, it produces `108` instead of `12`!

Debug and fix `solution.cpp` so integer inputs (including multi-digit and negative integers) add properly.

## Run Tests

```bash
./test.sh 03/03
```

## Hints

- What data type is `x` inside `readNumber`?
- Extracting into a `char` reads one ASCII character (`'8'` is `56`, `'4'` is `52`), not a parsed integer.
