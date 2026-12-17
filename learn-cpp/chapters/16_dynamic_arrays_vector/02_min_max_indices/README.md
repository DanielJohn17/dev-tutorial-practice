# Chapter 16.2 — Min/Max Indices Template & Stream Input (Quiz 16.x Q3–Q4)

Adapted from **Chapter 16.x Questions #3 and #4** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (template) and `solution.cpp`:

1. `template <typename T> std::pair<std::size_t, std::size_t> findMinMaxIndices(const std::vector<T>& arr)`:
   - Returns `{ minIndex, maxIndex }` — the 0-based indices of the smallest and largest elements in `arr` (preferring the earliest index on ties).
   - Works for both `int` and `double` vectors.
2. `std::vector<int> readNumbersUntilSentinel(std::istream& in)`:
   - Reads integers from `in` until `-1` is entered (do not include `-1` in the returned vector; handle `-1` as the first input by returning an empty vector!).

## Run Tests

```bash
./test.sh 16/02
```

## Hints

- Include `<utility>` for `std::pair` and `<vector>`.
- Use `std::size_t` for indices returned in `std::pair<std::size_t, std::size_t>` (`arr[minIdx]`, `arr[maxIdx]`).
