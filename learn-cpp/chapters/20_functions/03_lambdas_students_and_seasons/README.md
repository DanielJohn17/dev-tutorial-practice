# Chapter 20.3 — Lambdas: Top Student & Sorting Seasons (Quiz 20.6 Q1–Q2)

Adapted from **Lesson 20.6 Questions #1 and #2** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `struct Student`:
   - `std::string name{};`
   - `int points{};`
2. `std::string findBestStudentName(const std::vector<Student>& students);` (`20.6` Q1):
   - Uses `std::max_element` with a lambda comparing `points` and returns the highest-scoring student's `name` (returns `""` if `students` is empty).
3. `struct Season`:
   - `std::string_view name{};`
   - `double averageTemperature{};`
4. `void sortSeasonsAscending(std::vector<Season>& seasons);` (`20.6` Q2):
   - Uses `std::sort` with a lambda comparing `averageTemperature` in ascending order (coldest first).

## Run Tests

```bash
./test.sh 20/03
```

## Hints

- `std::max_element` returns an **iterator** — check `it == students.end()` before dereferencing `it->name`.
- For `std::max_element(begin, end, cmp)`, `cmp(a, b)` returns `true` when `a` is strictly *less* than `b` (`a.points < b.points`).
