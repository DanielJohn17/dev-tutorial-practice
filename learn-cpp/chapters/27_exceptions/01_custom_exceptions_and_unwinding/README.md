# Chapter 27.1 — Custom Exceptions & Stack Unwinding

Adapted from **Lessons 27.2–27.6** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `class ArrayException : public std::exception`:
   - `explicit ArrayException(std::string_view error);`
   - `const char* what() const noexcept override;`
2. `class OutOfRangeException : public ArrayException`:
   - `OutOfRangeException(int index, int size);` — builds a descriptive message (e.g. `"Index " + std::to_string(index) + " out of range [0, " + std::to_string(size) + ")"`).
3. `class SafeIntArray`:
   - Manages a dynamically allocated `int* m_data` (`new int[size]{}` / `delete[] m_data`).
   - Tracks live allocations in `static inline int s_activeAllocations{ 0 };` (incremented on construction, decremented in `~SafeIntArray()`).
   - Delete copy constructor & copy assignment (`= delete`).
   - `explicit SafeIntArray(int size);` — throws `std::invalid_argument` if `size < 0`.
   - `~SafeIntArray();`
   - `int& at(int index);` and `const int& at(int index) const;` — throws `OutOfRangeException{ index, m_size }` when `index < 0 || index >= m_size`.
   - `int size() const;`
   - `static int activeAllocations();`

## Run Tests

```bash
./test.sh 27/01
```

## Hints

- Store `std::string m_error;` inside `ArrayException` so `what()` can safely return `m_error.c_str()`.
- Remember `const char* what() const noexcept override;` requires `noexcept` to override `std::exception::what()`.
- Because `SafeIntArray` frees `m_data` in its destructor, stack unwinding automatically cleans up `SafeIntArray` even when `at()` throws an exception!
