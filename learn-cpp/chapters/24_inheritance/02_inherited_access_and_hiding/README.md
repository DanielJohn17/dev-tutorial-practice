# Chapter 24.2 — Inherited Behavior, `protected`, & Access Changing

Adapted from **Lessons 24.3–24.8** and **Chapter 24.x Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`:

1. `class Base`:
   - `protected: int m_value{ 0 };`
   - `explicit Base(int value);`
   - `int getValue() const;`
   - `std::string identify() const;` — returns `"Base"`.
   - `protected: int getSecretDouble() const;` — returns `m_value * 2` (`protected` in `Base`, so external callers cannot invoke `Base::getSecretDouble()` directly!).
2. `class Derived : public Base`:
   - `explicit Derived(int value);`
   - `std::string identify() const;` — overrides/hides `Base::identify()` and calls `Base::identify()` to return `"Base->Derived"`.
   - Use a `using Base::getSecretDouble;` declaration in `Derived`'s `public:` section to expose `getSecretDouble()` publicly on `Derived` instances!
   - `int sumWithBase(int extra) const;` — accesses `protected` `m_value` directly and returns `m_value + extra`.
3. `class MultiDerived : public Derived`:
   - `explicit MultiDerived(int value);`
   - `std::string identify() const;` — calls `Derived::identify()` and returns `"Base->Derived->MultiDerived"`.

## Run Tests

```bash
./test.sh 24/02
```

## Hints

- Call the base version explicitly via scope resolution: `Base::identify() + "->Derived"`.
- A `using Base::memberName;` declaration in a derived class's `public:` block elevates a `protected` base member to `public` for `Derived`.
