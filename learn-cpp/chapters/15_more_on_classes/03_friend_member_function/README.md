# Chapter 15.3 — Friend Member Functions Across Headers (`Point3d` & `Vector3d`)

Adapted from **Lesson 15.9 (Friend classes and friend member functions)** on `learncpp.com`.

## Assignment (Spec-Only)

Implement `Point3d` and `Vector3d` across `Point3d.hpp`, `Point3d.cpp`, `Vector3d.hpp`, and `Vector3d.cpp`:

1. `class Point3d` (`Point3d.hpp` / `Point3d.cpp`):
   - Private: `double m_x{}, m_y{}, m_z{};`
   - Constructor: `Point3d(double x = 0.0, double y = 0.0, double z = 0.0);`
   - `void print(std::ostream& out) const;` — prints `"Point(" << m_x << ", " << m_y << ", " << m_z << ")\n"`
   - `void moveByVector(const Vector3d& v);` — adds `v.m_x`, `v.m_y`, `v.m_z` directly to `m_x`, `m_y`, `m_z`!
   - `double x() const; double y() const; double z() const;`
2. `class Vector3d` (`Vector3d.hpp` / `Vector3d.cpp`):
   - Private: `double m_x{}, m_y{}, m_z{};`
   - Constructor: `Vector3d(double x = 0.0, double y = 0.0, double z = 0.0);`
   - `void print(std::ostream& out) const;` — prints `"Vector(" << m_x << ", " << m_y << ", " << m_z << ")\n"`
   - Declare **only** `Point3d::moveByVector(const Vector3d& v)` as a `friend` of `Vector3d` (not the entire `Point3d` class, and do NOT give `Vector3d` public getters!).

## Run Tests

```bash
./test.sh 15/03
```

## Hints

- Order matters for `friend void Point3d::moveByVector(const Vector3d& v);`!
  - `Point3d.hpp` forward-declares `class Vector3d;` and declares `Point3d` (without defining `moveByVector` inline).
  - `Vector3d.hpp` includes `"Point3d.hpp"` so the compiler sees the full declaration of `Point3d::moveByVector` when `Vector3d` names it as a `friend`.
  - `Point3d.cpp` includes both `"Point3d.hpp"` and `"Vector3d.hpp"` to access `v.m_x`, `v.m_y`, `v.m_z`.
