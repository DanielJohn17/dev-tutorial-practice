# Chapter 25.1 — Virtual Functions, `override`, `final` & Virtual Destructors

Adapted from **Lessons 25.1–25.6** and **Chapter 25.x Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, define a polymorphic `Animal` hierarchy (avoiding all six `25.x` Q1 pitfalls!):

1. `class Animal`:
   - `explicit Animal(std::string_view name);`
   - `virtual ~Animal() = default;` (virtual destructor — verified via `std::has_virtual_destructor_v<Animal>`!)
   - `const std::string& getName() const;`
   - `virtual std::string_view speak() const = 0;` (pure virtual — `Animal` is abstract!)
2. `class Cat : public Animal`:
   - `explicit Cat(std::string_view name);`
   - `std::string_view speak() const override;` — returns `"Meow"`.
3. `class Dog final : public Animal` (marked `final` so no class can inherit from `Dog`!):
   - `explicit Dog(std::string_view name);`
   - `std::string_view speak() const override final;` — returns `"Woof"`.
4. `std::string report(const Animal& animal);`
   - Takes `const Animal&` (no object slicing!) and returns `"<name> says <speak>."` (e.g., `"Fred says Meow."`).

## Run Tests

```bash
./test.sh 25/01
```

## Hints

- Always mark overridden virtual functions `override` so the compiler catches any `const` or signature mismatches (like `25.x` Q1b!).
- Base classes intended for polymorphic deletion must declare `virtual ~Base() = default;`.
