# Chapter 22.4 — Breaking Circular References with `std::weak_ptr`

Adapted from **Lesson 22.7 (Circular dependency issues with `std::shared_ptr`, and `std::weak_ptr`)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, implement `class Person`:

- Private members:
  - `std::string m_name{};`
  - `std::weak_ptr<Person> m_partner{};` (using `weak_ptr` instead of `shared_ptr` prevents a memory leak cycle!)
  - `static inline int s_aliveCount{ 0 };`
- Constructor `explicit Person(std::string_view name);` (increments `s_aliveCount`)
- Destructor `~Person();` (decrements `s_aliveCount`)
- `const std::string& name() const;`
- `std::shared_ptr<Person> getPartner() const;` — locks `m_partner` (`m_partner.lock()`) and returns the `std::shared_ptr<Person>`.
- `static int aliveCount();`
- `friend bool partnerUp(std::shared_ptr<Person>& p1, std::shared_ptr<Person>& p2);`
  - If either `p1` or `p2` is null, returns `false`.
  - Sets `p1->m_partner = p2;` and `p2->m_partner = p1;`, and returns `true`.

## Run Tests

```bash
./test.sh 22/04
```

## Hints

- `std::weak_ptr` observes a `std::shared_ptr`-managed object without increasing its strong reference count.
- Call `.lock()` on a `std::weak_ptr` to safely obtain a temporary `std::shared_ptr` (which is null if the target was already destroyed!).
