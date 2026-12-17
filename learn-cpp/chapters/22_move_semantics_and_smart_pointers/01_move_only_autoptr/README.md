# Chapter 22.1 — Move-Only Smart Pointer (`AutoPtr`)

Adapted from **Lessons 22.1–22.4** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` (header-only templates!):

1. `template <typename T> class AutoPtr`:
   - Owns a raw pointer `T* m_ptr{ nullptr };`.
   - Constructor: `AutoPtr(T* ptr = nullptr);`
   - Destructor: `~AutoPtr();` (`delete m_ptr;`)
   - **Delete** copy constructor and copy assignment (`AutoPtr(const AutoPtr&) = delete;`, `AutoPtr& operator=(const AutoPtr&) = delete;`).
   - Move constructor: `AutoPtr(AutoPtr&& other) noexcept;` — transfers `other.m_ptr` to `m_ptr` and sets `other.m_ptr = nullptr;`.
   - Move assignment: `AutoPtr& operator=(AutoPtr&& other) noexcept;` — handles self-assignment (`if (&other == this) return *this;`), deletes existing `m_ptr`, steals `other.m_ptr`, sets `other.m_ptr = nullptr;`, returns `*this`.
   - Accessors:
     - `T& operator*() const;`
     - `T* operator->() const;`
     - `bool isNull() const;` (`m_ptr == nullptr`)
2. `template <typename T> void swapViaMove(T& a, T& b)`:
   - Swaps `a` and `b` using `std::move` (`<utility>`), avoiding unnecessary copies.

## Run Tests

```bash
./test.sh 22/01
```

## Hints

- Mark move constructor and move assignment `noexcept` so standard containers and `std::move_if_noexcept` prefer moving over copying.
- Remember to reset `other.m_ptr = nullptr;` after transferring ownership so the moved-from destructor does not double-delete!
