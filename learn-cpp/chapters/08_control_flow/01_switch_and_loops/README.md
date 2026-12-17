# Chapter 8.1 — Switch, Loops & FizzBuzzPop

Practice `switch` statements, `for`/`while` loops, `continue`, and `break` from **Lessons 8.5–8.11** on `learncpp.com`.

## Assignment

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `int switchCalculate(int x, int y, char op)` — uses a `switch` statement supporting `'+'`, `'-'`, `'*'`, `'/'`, `'%'`. Return `0` for unknown operators or division/modulo by zero.
2. `int sumEvenNumbers(int maxInclusive)` — returns the sum of all even integers from `2` up to `maxInclusive` (returns `0` if `maxInclusive < 2`).
3. `int sumDigits(int value)` — uses a `while` loop to return the sum of the decimal digits of `value` (use `std::abs` / handle negative values positively: `sumDigits(-123) == 6`).
4. `std::string fizzBuzzPop(int n)` — Lesson `8.10` exercise:
   - Divisible by `3` appends `"fizz"`
   - Divisible by `5` appends `"buzz"`
   - Divisible by `7` appends `"pop"`
   - Otherwise returns `std::to_string(n)`.
   - Example: `21` -> `"fizzpop"`, `105` -> `"fizzbuzzpop"`, `4` -> `"4"`.

## Run Tests

```bash
./test.sh 08/01
```

## Hints

- In `switchCalculate`, don't forget `break;` (or `return`) at the end of every `case` to avoid unintended fallthrough.
- In `fizzBuzzPop`, track a `bool matched{ false };` (or check `result.empty()`) instead of writing 8 `if/else` combinations!
