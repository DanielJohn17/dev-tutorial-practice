# Chapter 7.1 — Missing Block Scope Fix (Quiz 7.x Q1)

Adapted from **Chapter 7.x Question #1** on `learncpp.com`.

## Assignment

`solution.cpp` implements `makePositiveAndReport(std::istream& in, std::ostream& out)`, which is supposed to:
- Prompt `"Enter a positive number: "` and read `int num`.
- If `num < 0`: print `"Negative number entered. Making positive.\n"` and negate `num = -num;`.
- Return `num` (and also print `"The positive number is: <num>\n"`).

Right now, missing `{ ... }` braces around the `if (num < 0)` body cause `num = -num;` to execute unconditionally even when `num` is already positive! Fix the block scope bug in `solution.cpp`.

## Run Tests

```bash
./test.sh 07/01
```

## Hints

- Without `{ }`, only the very first statement after `if (num < 0)` belongs to the `if` branch!
