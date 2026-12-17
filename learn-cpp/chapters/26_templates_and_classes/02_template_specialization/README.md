# Chapter 26.2 — Full & Partial Template Specialization

Adapted from **Lessons 26.3–26.6** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only templates!), implement `Storage<T>` with **explicit specialization** for `bool` and **partial specialization** for pointer types `T*`:

1. Primary template `template <typename T> class Storage`:
   - `explicit Storage(const T& value);`
   - `std::string format() const;` — formats `m_value` using `std::ostringstream` (e.g. `42` -> `"42"`).
2. Explicit (full) specialization `template <> class Storage<bool>`:
   - `explicit Storage(bool value);`
   - `std::string format() const;` — returns `"true"` or `"false"` (using `std::boolalpha` or conditional).
3. Partial specialization `template <typename T> class Storage<T*>`:
   - `explicit Storage(T* ptr);`
   - `std::string format() const;` — returns `"null"` if `m_ptr == nullptr`, otherwise `"*(" + formatted(*m_ptr) + ")"` (e.g., for `int x = 5; Storage<int*> s{ &x };` -> `"*(5)"`).

## Run Tests

```bash
./test.sh 26/02
```

## Hints

- Full specialization syntax starts with `template <> class Storage<bool> { ... };`.
- Partial specialization for pointers starts with `template <typename T> class Storage<T*> { ... };`.
- Notice that inside `Storage<T*>`, you can format `*m_ptr` cleanly with `std::ostringstream` (or `Storage<std::remove_cv_t<T>>{ *m_ptr }.format()`!).
