# Chapter 15.2 — Static Member Variables & Functions

Adapted from **Lessons 15.6–15.7** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, define `class IdItem`:

- Private members:
  - `static inline int s_nextId{ 1 };`
  - `int m_id{};`
- Constructor:
  - `IdItem();` — assigns `m_id = s_nextId++`.
- Public member function:
  - `int id() const;`
- Public `static` member functions:
  - `static int peekNextId();` — returns `s_nextId` without incrementing it.
  - `static void resetIds(int next = 1);` — sets `s_nextId = next`.

## Run Tests

```bash
./test.sh 15/02
```

## Hints

- `static inline` member variables (C++17+) can be defined and initialized directly inside the class definition without needing a separate out-of-class definition in `.cpp`.
- Static member functions have no `this` pointer, so they cannot be `const` and can only access static members.
