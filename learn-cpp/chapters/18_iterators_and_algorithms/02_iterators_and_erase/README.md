# Chapter 18.2 — Iterators & Safe Iterator Erasure

Adapted from **Lesson 18.2 (Introduction to iterators)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `int sumWithIterators(const std::vector<int>& arr)`
   - Sums all elements using `cbegin()` and `cend()` iterators (do not use index `[]`).
2. `void eraseEvensWithIterator(std::vector<int>& arr)`
   - Loops with an iterator `it = arr.begin()` and removes all even numbers using `it = arr.erase(it)` without invalidating the loop iterator!
3. `bool isPalindromeIterator(std::string_view sv)`
   - Compares characters from both ends inward using iterators (`begin()` and `end()`). Empty or 1-char strings return `true`.

## Run Tests

```bash
./test.sh 18/02
```

## Hints

- When `arr.erase(it)` is called, it invalidates `it` and returns the valid iterator to the element right after the erased element! Only `++it` when you do **not** erase.
- In `isPalindromeIterator`, guard empty strings before decrementing `end()`.
