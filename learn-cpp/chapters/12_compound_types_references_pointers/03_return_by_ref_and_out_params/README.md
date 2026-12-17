# Chapter 12.3 — Return by Reference & In/Out Parameters

Adapted from **Lessons 12.12–12.14** on `learncpp.com`.

## Assignment

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `int& largerRef(int& a, int& b)` — returns a non-const reference to whichever of `a` or `b` holds the larger value (returning `a` on ties). Callers can assign through the returned reference!
2. `void minMaxOut(int a, int b, int c, int& minOut, int& maxOut)` — computes both the minimum and maximum of `(a, b, c)` and writes them into out-parameters `minOut` and `maxOut`.
3. `const std::string& longerString(const std::string& a, const std::string& b)` — returns a `const std::string&` to the longer string (returning `a` on equal length) without copying either string.

## Run Tests

```bash
./test.sh 12/03
```

## Hints

- Returning a reference to a **caller-owned parameter** passed by reference is safe; never return a reference to a local variable!
- Look at `tests.cpp`: `largerRef(x, y) = 99;` mutates the winning variable directly.
