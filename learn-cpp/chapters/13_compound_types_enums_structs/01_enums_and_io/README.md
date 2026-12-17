# Chapter 13.1 — Scoped Enums, Strings & Stream Operators

Adapted from **Lessons 13.2–13.6** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. Scoped enumeration `enum class Animal`:
   - Enumerators: `pig`, `chicken`, `goat`, `cat`, `dog`, `duck`
2. `std::string_view getAnimalName(Animal animal)`
   - Returns lowercase names: `"pig"`, `"chicken"`, `"goat"`, `"cat"`, `"dog"`, `"duck"`, or `"???"` if unmatched.
3. `int getNumberOfLegs(Animal animal)`
   - Returns `2` for `chicken`/`duck`, `4` for `pig`/`goat`/`cat`/`dog`, `0` otherwise.
4. `std::string describeAnimal(Animal animal)`
   - Returns `"A <name> has <legs> legs."` (e.g., `"A cat has 4 legs."`).
5. `std::optional<Animal> animalFromString(std::string_view sv)`
   - Parses `"pig"`, `"chicken"`, `"goat"`, `"cat"`, `"dog"`, `"duck"` -> corresponding `Animal`, else `std::nullopt`.
6. `std::ostream& operator<<(std::ostream& out, Animal animal)`
   - Prints `getAnimalName(animal)` to `out` and returns `out`.

## Run Tests

```bash
./test.sh 13/01
```

## Hints

- Scoped enums (`enum class`) do not implicitly convert to `int` and require qualification (`Animal::cat`).
- `using enum Animal;` inside a `switch` (C++20!) lets you write `case cat:` cleanly without repeating `Animal::`.
