# Chapter 3.1 — Ignored Return Value (Quiz 3.x Q1)

Adapted from **Chapter 3.x Question #1** on `learncpp.com`.

## Assignment

The starter code in `solution.cpp` is supposed to read two integers and return their sum (`"The sum is: <sum>\n"`), **but it currently has bugs** — for inputs `4` and `5`, it outputs `5` instead of `9`!

Debug and fix `solution.cpp` (you may also clean up `readNumber`'s signature in `solution.hpp`/`solution.cpp` as long as `sumTwoNumbers` and `writeAnswer` keep their exact signatures in `solution.hpp`).

## Expected Behavior

For inputs `4` and `5`:
- `sumTwoNumbers(in, out)` returns `9`
- `out` receives `"The sum is: 9\n"`

## Run Tests

```bash
./test.sh 03/01
```

## Hints

- Trace what happens to the return value of the first `readNumber(x)` call in `sumTwoNumbers`.
- Notice `readNumber(int x)` takes `x` by value and reads into the parameter copy instead of declaring a local variable.
