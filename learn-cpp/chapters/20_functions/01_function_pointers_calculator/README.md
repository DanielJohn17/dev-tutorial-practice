# Chapter 20.1 — Function Pointers & `std::function` Calculator (Quiz 20.1 Q1)

Adapted from **Lesson 20.1 Question #1 (a–e)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `using ArithmeticFunction = std::function<int(int, int)>;` (`<functional>`)
2. Four arithmetic functions:
   - `int add(int x, int y);`
   - `int subtract(int x, int y);`
   - `int multiply(int x, int y);`
   - `int divide(int x, int y);`
3. `ArithmeticFunction getArithmeticFunction(char op);`
   - Returns `&add`, `&subtract`, `&multiply`, or `&divide` for `'+'`, `'-'`, `'*'`, `'/'`, or `nullptr` (`ArithmeticFunction{}`) for any other character.
4. `std::optional<int> evaluate(int x, int y, char op);`
   - Looks up the function via `getArithmeticFunction(op)`. Returns `std::nullopt` if `fn` is empty or if `op == '/' && y == 0`; otherwise returns `fn(x, y)`.

## Run Tests

```bash
./test.sh 20/01
```

## Hints

- Include `<functional>` and `<optional>`.
- A `std::function` evaluates to `false` in a boolean context when empty (`nullptr`).
