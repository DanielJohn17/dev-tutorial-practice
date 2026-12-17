# Chapter 26.1 — Class Templates & Non-Type Template Parameters

Adapted from **Lessons 26.1–26.2** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only templates!):

Define `template <typename T, int Size> class StaticArray`:
- Private member: `T m_array[Size]{};` (assume `Size > 0` via `static_assert(Size > 0)`).
- Public member functions:
  - `constexpr int size() const;` — returns `Size`.
  - `T* getArray();` and `const T* getArray() const;`
  - `T& operator[](int index);` and `const T& operator[](int index) const;` — asserts `0 <= index && index < Size`.
  - `void fill(const T& value);` — fills every element with `value`.

## Run Tests

```bash
./test.sh 26/01
```

## Hints

- Non-type template parameters like `int Size` are compile-time constants usable directly as C-style array bounds inside the class!
- Remember to return `T&` from non-const `operator[]` and `const T&` from `const operator[]`.
