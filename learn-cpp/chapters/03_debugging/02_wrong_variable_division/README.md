# Chapter 3.2 — Wrong Variable Assignment (Quiz 3.x Q2)

Adapted from **Chapter 3.x Question #2** on `learncpp.com`.

## Assignment

The starter code in `solution.cpp` is supposed to read two integers (`x` then `y`), divide `x / y`, print `"The quotient is: <result>\n"`, and return the quotient.

Currently, running it with inputs `8` and `4` crashes (division by zero) instead of outputting `2`! Debug and fix `solution.cpp`.

## Expected Behavior

For inputs `8` and `4`:
- `divideTwoNumbers(in, out)` returns `2`
- `out` receives `"The quotient is: 2\n"`

## Run Tests

```bash
./test.sh 03/02
```

## Hints

- Look closely at the two assignments inside `divideTwoNumbers` — which variable gets overwritten twice, and which stays `0`?
