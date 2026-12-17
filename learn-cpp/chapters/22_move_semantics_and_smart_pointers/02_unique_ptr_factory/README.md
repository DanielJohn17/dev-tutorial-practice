# Chapter 22.2 — `std::unique_ptr` Ownership & Factory

Adapted from **Lesson 22.5 (`std::unique_ptr`)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `class Resource`:
   - Constructor: `explicit Resource(int id);` — stores `m_id` and increments `s_aliveCount`.
   - Destructor: `~Resource();` — decrements `s_aliveCount`.
   - Delete copy/move or keep default? Deleting copy ensures ownership stays with `std::unique_ptr`.
   - `int id() const;`
   - `void setId(int id);`
   - `static int aliveCount();`
2. `std::unique_ptr<Resource> makeResource(int id);`
   - Allocates using `std::make_unique<Resource>(id)` (never bare `new`!).
3. `std::unique_ptr<Resource> doubleResourceId(std::unique_ptr<Resource> res);`
   - If `res` is non-null, updates `res->setId(res->id() * 2)` and returns `res` (moving ownership back to the caller!).

## Run Tests

```bash
./test.sh 22/02
```

## Hints

- Include `<memory>`.
- Pass `std::unique_ptr` by value when transferring ownership into a function, and return it by value to hand ownership back.
