# Chapter 27.3 — `noexcept` & `std::move_if_noexcept`

Adapted from **Lessons 27.9–27.10** on `learncpp.com`.

## Assignment (Spec-Only)

Demonstrate strong exception safety with `noexcept` and `std::move_if_noexcept` (`<utility>`) in `solution.hpp` and `solution.cpp`:

1. `class SafeMover`:
   - `SafeMover() = default;`
   - `SafeMover(const SafeMover&);` — increments `copyCount` (`static inline int copyCount{ 0 };`).
   - `SafeMover(SafeMover&&) noexcept;` — increments `moveCount` (`static inline int moveCount{ 0 };`) and MUST be marked `noexcept`!
   - `static void resetCounts();`
2. `class ThrowingMover`:
   - `ThrowingMover() = default;`
   - `ThrowingMover(const ThrowingMover&);` — increments `copyCount` (`static inline int copyCount{ 0 };`).
   - `ThrowingMover(ThrowingMover&&) noexcept(false);` — increments `moveCount` (`static inline int moveCount{ 0 };`) and is NOT `noexcept`!
   - `static void resetCounts();`
3. `bool isNothrowMoveSafeMover();` — returns `noexcept(SafeMover(std::declval<SafeMover&&>()))` (`true`).
4. `bool isNothrowMoveThrowingMover();` — returns `noexcept(ThrowingMover(std::declval<ThrowingMover&&>()))` (`false`).

When `tests.cpp` calls `std::move_if_noexcept`, `SafeMover` will move (`moveCount == 1`) while `ThrowingMover` will safely fall back to copying (`copyCount == 1`)!

## Run Tests

```bash
./test.sh 27/03
```

## Hints

- `std::move_if_noexcept(x)` casts `x` to an rvalue reference only if the type's move constructor is `noexcept` (or if it is non-copyable); otherwise it returns an lvalue reference so copying preserves the strong exception guarantee.
