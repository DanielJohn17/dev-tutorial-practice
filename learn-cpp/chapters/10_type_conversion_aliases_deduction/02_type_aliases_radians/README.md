# Chapter 10.2 — Type Aliases: Degrees to Radians (Quiz 10.x Q2)

Adapted from **Lesson 10.7** and **Chapter 10.x Question #2** on `learncpp.com`.

## Assignment

1. In `solution.hpp`, define two type aliases using `using`:
   - `using Degrees = double;`
   - `using Radians = double;`
2. In `solution.cpp`, implement `Radians convertToRadians(Degrees degrees)` returning `degrees * constants::pi / 180.0` (where `constants::pi` is `3.14159`).

*(Reflect on `10.x` Q2b: because type aliases do NOT create distinct types, assigning `Degrees` to `Radians` still compiles without type error!)*

## Run Tests

```bash
./test.sh 10/02
```

## Hints

- Type aliases use `using AliasName = UnderlyingType;` (prefer `using` over legacy `typedef`).
