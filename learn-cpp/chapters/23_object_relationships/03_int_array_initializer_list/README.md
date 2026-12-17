# Chapter 23.3 — `IntArray` Container & `std::initializer_list` (Quiz 23.7 Q1)

Adapted from **Lessons 23.6 and 23.7 Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

Build a container `class IntArray` supporting `std::initializer_list` construction and assignment in `solution.hpp` and `solution.cpp`:

- Private members: `int m_length{};` and `int* m_data{};`
- Constructors & Destructor:
  - `IntArray() = default;`
  - `explicit IntArray(int length);` — allocates `length` zero-initialized `int`s (or `nullptr` if `length <= 0`).
  - `IntArray(std::initializer_list<int> list);` — allocates `list.size()` elements and copies all values from `list`.
  - `~IntArray();` — `delete[] m_data;`.
  - Delete copy constructor and copy assignment (`IntArray(const IntArray&) = delete; IntArray& operator=(const IntArray&) = delete;`) per `23.7` (or implement deep copy if you prefer — `tests.cpp` focuses on `initializer_list`).
- Assignment & Accessors:
  - `IntArray& operator=(std::initializer_list<int> list);` (`23.7` Q1!) — deletes old `m_data`, allocates `list.size()` elements, copies `list` into `m_data`, updates `m_length`, and returns `*this`!
  - `int& operator[](int index);` and `const int& operator[](int index) const;`
  - `int getLength() const;`

*(Remember the `23.7` brace-init gotcha: `IntArray arr(5)` calls the length constructor (`5` zeros), whereas `IntArray arr{ 5 }` calls the `initializer_list` constructor (`1` element with value `5`)!)*

## Run Tests

```bash
./test.sh 23/03
```

## Hints

- Include `<initializer_list>` and `<algorithm>` (`std::copy(list.begin(), list.end(), m_data)` or range-for with a counter).
- Handle `list.size() == 0` gracefully inside `operator=(std::initializer_list<int>)` by setting `m_data = nullptr` and `m_length = 0`.
