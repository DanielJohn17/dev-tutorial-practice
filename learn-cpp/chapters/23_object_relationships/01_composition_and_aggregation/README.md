# Chapter 23.1 — Composition & Aggregation

Adapted from **Lessons 23.2 (Composition) and 23.3 (Aggregation)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, model both composition (exclusive ownership) and aggregation (non-owning references):

1. **Composition (`Point2D` owned by `Creature`):**
   - `class Point2D`:
     - `Point2D(int x = 0, int y = 0);`
     - `int x() const; int y() const;`
     - `void setPoint(int x, int y);`
   - `class Creature`:
     - Owns `std::string m_name` and `Point2D m_location` by value (when `Creature` is destroyed, its `Point2D` is destroyed too!).
     - `Creature(std::string_view name, const Point2D& location);`
     - `void moveTo(int x, int y);`
     - `const std::string& name() const;`
     - `const Point2D& location() const;`
2. **Aggregation (`Teacher`s referenced by `Department`):**
   - `class Teacher`:
     - `explicit Teacher(std::string_view name);`
     - `const std::string& getName() const;`
   - `class Department`:
     - Stores `std::vector<std::reference_wrapper<const Teacher>> m_teachers{};` (`<functional>`) so `Department` does **not** own or destroy the `Teacher` objects!
     - `void add(const Teacher& teacher);`
     - `std::string formatRoster() const;` — returns `"Department: <name1> <name2> ...\n"` (or `"Department: \n"` if empty, with trailing space before `'\n'` matching `23.3` quiz: `"Department: Bob Frank Beth \n"` — wait: let's return comma/space-clean `"Department: Bob Frank Beth\n"` or `"Department:"`? Let's specify `"Department: " + space-joined names + "\n"`, i.e. `"Department: Bob Frank Beth\n"`!).

## Run Tests

```bash
./test.sh 23/01
```

## Hints

- `std::vector<const Teacher&>` is illegal in C++ (vectors can't store raw references), which is why `23.3` teaches `std::vector<std::reference_wrapper<const Teacher>>`!
- Access the underlying `Teacher` inside a `reference_wrapper` via `.get().getName()`.
