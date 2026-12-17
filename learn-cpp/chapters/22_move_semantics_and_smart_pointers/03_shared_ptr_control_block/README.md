# Chapter 22.3 — `std::shared_ptr` Single Control Block (Quiz 22.x Q3a)

Adapted from **Lesson 22.6** and **Chapter 22.x Question #3a** on `learncpp.com`.

## Assignment (Spec-Only)

In `22.x` Q3a, constructing two `std::shared_ptr`s independently from the same raw `new Resource{}` pointer creates two separate control blocks and causes undefined behavior (double delete)!

In `solution.hpp` and `solution.cpp`, implement:

1. `class SharedItem`:
   - Constructor `explicit SharedItem(int value);` (increments `s_aliveCount`)
   - Destructor `~SharedItem();` (decrements `s_aliveCount`)
   - `int value() const;`
   - `static int aliveCount();`
2. `std::pair<std::shared_ptr<SharedItem>, std::shared_ptr<SharedItem>> createSharedPair(int value);`
   - Allocates **one** `SharedItem` using `std::make_shared<SharedItem>(value)` and returns two `std::shared_ptr<SharedItem>` handles **sharing the same control block** (`use_count() == 2`).

## Run Tests

```bash
./test.sh 22/03
```

## Hints

- Never construct two `std::shared_ptr`s from the same raw pointer; create one with `std::make_shared`, then copy it (`auto ptr2{ ptr1 };`).
