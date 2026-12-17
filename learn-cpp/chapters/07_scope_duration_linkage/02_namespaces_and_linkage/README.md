# Chapter 7.2 — Namespaces, Linkage & Inline Namespaces

Adapted from **Lessons 7.2, 7.6, 7.7, and 7.14** on `learncpp.com`.

## Assignment

Practice user-defined namespaces, external linkage, internal linkage, and `inline namespace`:

1. In `solution.hpp` / `solution.cpp`:
   - In `namespace App::v1`, implement `int versionedScale(int x)` returning `x * 2`.
   - Mark `namespace v2` as an **`inline namespace`** inside `App`, and implement `int versionedScale(int x)` returning `x * 3` — so calling `App::versionedScale(x)` resolves to `v2`, while `App::v1::versionedScale(x)` still gives `x * 2`.
2. In `globals.cpp`:
   - Define an externally-linked constant `extern const int g_multiplier{ 10 };` (declared `extern const int g_multiplier;` in `solution.hpp`).
   - Implement `int multiplyByExternalGlobal(int x)` in `solution.cpp` returning `x * g_multiplier` (using the external constant from `globals.cpp`).
3. Give `globals.cpp` an internal-linkage helper (via `static` or an unnamed namespace) `int secretBias()` returning `5`, and expose `int addSecretBias(int x)` returning `x + secretBias()` — so a same-named internal helper in `solution.cpp` does not cause a linker collision!

## Run Tests

```bash
./test.sh 07/02
```

## Hints

- `extern const int g_multiplier{ 10 };` gives a `const` global variable external linkage (whereas bare `const int` defaults to internal linkage!).
- Putting `inline namespace v2` inside `namespace App` exposes `v2` members directly inside `App::`.
