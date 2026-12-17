# Chapter 24.1 — `Fruit` Inheritance Chain (Quiz 24.x Q2)

Adapted from **Chapter 24.x Question #2 (parts a–b)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, build the inheritance hierarchy:

1. `class Fruit`:
   - Protected/private members: `std::string m_name{};`, `std::string m_color{};`
   - Constructor: `Fruit(std::string_view name, std::string_view color);`
   - `const std::string& getName() const;`
   - `const std::string& getColor() const;`
2. `class Apple : public Fruit`:
   - Constructor: `explicit Apple(std::string_view color = "red");` — initializes `Fruit{ "apple", color }`.
   - Protected constructor for subclasses: `Apple(std::string_view name, std::string_view color);`
3. `class Banana : public Fruit`:
   - Constructor: `Banana();` — initializes `Fruit{ "banana", "yellow" }`.
4. `class GrannySmith : public Apple`:
   - Constructor: `GrannySmith();` — initializes `Apple{ "granny smith apple", "green" }`.

## Expected Output Check

- `Apple a{ "red" };` -> `"My apple is red.\n"`
- `Banana b;` -> `"My banana is yellow.\n"`
- `GrannySmith c;` -> `"My granny smith apple is green.\n"`

## Run Tests

```bash
./test.sh 24/01
```

## Hints

- Derived class constructors call their base class constructor in the member initializer list (`Apple::Apple(...) : Fruit{ ... } {}`).
- Give `Apple` a `protected` 2-argument constructor `(name, color)` so `GrannySmith` can customize the fruit name while still inheriting from `Apple`!
