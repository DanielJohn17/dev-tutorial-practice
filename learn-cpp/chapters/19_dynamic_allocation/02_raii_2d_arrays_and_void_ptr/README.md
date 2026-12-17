# Chapter 19.2 — RAII Destructors, Dynamic 2D Arrays & Void Pointers

Adapted from **Lessons 19.3–19.5** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `class IntBuffer` (`19.3` RAII destructor):
   - Private: `int* m_array{};` and `std::size_t m_length{};`
   - Constructor: `explicit IntBuffer(std::size_t length);` — allocates `new int[length]{}` (sets `m_array = nullptr` if `length == 0`).
   - Destructor: `~IntBuffer();` — calls `delete[] m_array;`.
   - Delete copy constructor and copy assignment (`= delete`) to prevent shallow double-free!
   - `std::size_t size() const;`
   - `void setValue(std::size_t index, int value);`
   - `int getValue(std::size_t index) const;`
2. Dynamic 2D array (`19.4`):
   - `int** createMultiplicationTable(int rows, int cols);` — allocates an `int*` array of size `rows`, each pointing to `new int[cols]`, with `table[r][c] = (r + 1) * (c + 1)`.
   - `void destroy2DArray(int** table, int rows);` — deletes each row then deletes the outer array (`delete[]`).
3. Void pointers (`19.5`):
   - `enum class ValueType { type_int, type_double, type_cstr };`
   - `std::string formatVoidPointer(const void* ptr, ValueType type);` — casts `ptr` safely based on `type` and converts to string (`std::to_string` for `int`/`double`, or `std::string{ static_cast<const char*>(ptr) }`; returns `""` if `ptr == nullptr`).

## Run Tests

```bash
./test.sh 19/02
```

## Hints

- Deleting a 2D pointer-to-pointer array in reverse order of allocation (`for (int r = 0; r < rows; ++r) delete[] table[r]; delete[] table;`) prevents leaking row allocations!
- For `double` in `formatVoidPointer`, `std::ostringstream` formats `3.5` cleanly as `"3.5"` (whereas `std::to_string(3.5)` produces `"3.500000"` — use `std::ostringstream`!).
