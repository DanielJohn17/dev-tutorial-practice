# Chapter 21.2 — `IntArray` Deep Copy & Operators (Quiz 21.x Q3)

Adapted from **Chapter 21.x Question #3** on `learncpp.com`.

## Assignment (Spec-Only)

Implement `class IntArray` from scratch (do **not** use `std::vector` or `std::array`) in `solution.hpp` and `solution.cpp`:

- Private members:
  - `int m_length{ 0 };`
  - `int* m_array{ nullptr };`
- Constructors & Destructor (Rule of Three!):
  - `explicit IntArray(int length);` — asserts `length > 0` (`assert(length > 0)`), allocates `new int[static_cast<std::size_t>(length)]{}`.
  - `IntArray(const IntArray& other);` — deep copy constructor.
  - `~IntArray();` — `delete[] m_array;`.
- Operators & Helpers:
  - `IntArray& operator=(const IntArray& other);` — handles self-assignment (`if (this == &other) return *this;`), frees old array, deep-copies `other`, returns `*this`.
  - `int& operator[](int index);` and `const int& operator[](int index) const;` — asserts `0 <= index && index < m_length`.
  - `int size() const;` — returns `m_length`.
  - `friend std::ostream& operator<<(std::ostream& out, const IntArray& arr);` — prints space-separated elements (`arr[0] << ' ' << ...`, with a single space between elements and no trailing space, or trailing space? Use `"5 8 2 3 6"` without trailing space!).

## Run Tests

```bash
./test.sh 21/02
```

## Hints

- Guard `operator=` against self-assignment (`a = a;`) before `delete[] m_array;`!
- In `operator<<`, loop `for (int i{ 0 }; i < arr.m_length; ++i)` and print `' '` only when `i > 0` (before `arr.m_array[i]`).
