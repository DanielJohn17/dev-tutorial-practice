# Chapter 8.3 — Prime Number Checker (Quiz 8.x Q2)

Adapted from **Chapter 8.x Question #2** (+ Extra Credit) on `learncpp.com`.

## Assignment

Implement `bool isPrime(int x)` in `solution.cpp`:
- A prime number is a natural number greater than `1` evenly divisible only by `1` and itself.
- Must handle `<= 1` (`false`), `2` (`true`), small composites, and large primes (like `2147483647`) efficiently in $O(\sqrt{x})$ time!

## Run Tests

```bash
./test.sh 08/03
```

## Hints

- If `x <= 1`, return `false`. If `x == 2`, return `true`. If `x % 2 == 0`, return `false`.
- Loop odd divisors `int test{ 3 }` while `test <= x / test` (avoiding `test * test` overflow on huge `x` near `INT_MAX`, or computing `std::sqrt` once before the loop!) stepping by `test += 2`.
