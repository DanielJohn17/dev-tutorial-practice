# Chapter 16.3 — Range-Based Loops & Vector Stack Behavior

Adapted from **Lessons 16.8, 16.10, and 16.11** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `bool containsValue(const std::vector<std::string>& items, std::string_view target);`
   - Uses a range-based `for` loop (`for (const auto& item : items)`) to check if `target` exists in `items`.
2. `std::vector<int> applyStackCommands(const std::vector<int>& commands);`
   - Simulates `std::vector` stack operations (`push_back` / `pop_back` from Lesson `16.11`):
     - Non-negative value `>= 0`: push onto the stack (`push_back`).
     - `-1`: pop from the top (`pop_back`) if the stack is not empty.
   - Returns the resulting stack.
3. `std::size_t removeAllMatches(std::vector<int>& vec, int target);`
   - Removes all elements equal to `target` from `vec` and returns the count of removed elements (try C++20's `std::erase(vec, target)`!).

## Run Tests

```bash
./test.sh 16/03
```

## Hints

- Never pop an empty `std::vector` — guard with `if (!stack.empty()) stack.pop_back();`.
- `std::erase(vec, target)` (C++20 `<vector>`) directly returns the number of elements erased!
