# Chapter 18.3 — Standard Library Algorithms

Adapted from **Lesson 18.3 (Introduction to standard library algorithms)** on `learncpp.com`.

## Assignment (Spec-Only)

Implement using `<algorithm>` algorithms (`std::find`, `std::count_if`, `std::for_each`, `std::sort`) in `solution.hpp` and `solution.cpp`:

1. `bool replaceFirstMatch(std::vector<int>& arr, int target, int replacement)`
   - Uses `std::find` to locate the first element equal to `target`. If found, replaces it with `replacement` and returns `true`; else returns `false`.
2. `std::size_t countStartingWith(const std::vector<std::string>& words, char prefix)`
   - Uses `std::count_if` to count non-empty strings whose first character equals `prefix`.
3. `void doubleAllInPlace(std::vector<int>& arr)`
   - Doubles every element in `arr` using `std::for_each` (or `std::ranges::for_each`).
4. `void sortDescending(std::vector<int>& arr)`
   - Sorts `arr` in descending order using `std::sort` and `std::greater{}` (`<functional>`).

## Run Tests

```bash
./test.sh 18/03
```

## Hints

- Include `<algorithm>` and `<functional>`.
- `std::find(arr.begin(), arr.end(), target)` returns `arr.end()` if not found.
