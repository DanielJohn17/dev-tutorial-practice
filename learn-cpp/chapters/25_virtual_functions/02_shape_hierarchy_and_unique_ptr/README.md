# Chapter 25.2 — Shape Hierarchy, `operator<<` & `dynamic_cast` (Quiz 25.x Q2)

Adapted from **Lesson 25.10–25.11** and **Chapter 25.x Question #2 (parts a–d)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, implement the polymorphic `Shape` hierarchy:

1. `class Point`:
   - `Point(int x = 0, int y = 0);`
   - `int x() const; int y() const;`
   - `friend std::ostream& operator<<(std::ostream& out, const Point& p);` — prints `"Point(" << p.m_x << ", " << p.m_y << ")"`.
2. Abstract `class Shape`:
   - `virtual ~Shape() = default;`
   - `virtual std::ostream& print(std::ostream& out) const = 0;`
   - `friend std::ostream& operator<<(std::ostream& out, const Shape& s);` — delegates to `return s.print(out);`!
3. `class Triangle : public Shape`:
   - `Triangle(const Point& p1, const Point& p2, const Point& p3);`
   - `std::ostream& print(std::ostream& out) const override;` — prints `"Triangle(" << m_p1 << ", " << m_p2 << ", " << m_p3 << ")"`.
4. `class Circle : public Shape`:
   - `Circle(const Point& center, int radius);`
   - `int getRadius() const;`
   - `std::ostream& print(std::ostream& out) const override;` — prints `"Circle(" << m_center << ", radius " << m_radius << ")"`.
5. `int getLargestRadius(const std::vector<std::unique_ptr<Shape>>& shapes);` (`25.x` Q2c–d):
   - Uses `dynamic_cast<const Circle*>(shape.get())` to find and return the largest radius among all `Circle` elements in `shapes` (returns `0` if none exist).

## Run Tests

```bash
./test.sh 25/02
```

## Hints

- Making `operator<<` on `Shape` call a virtual `print(std::ostream&)` member function lets `std::cout << *shapePtr` dispatch polymorphically!
- Check `if (const auto* c{ dynamic_cast<const Circle*>(ptr.get()) })` before calling `c->getRadius()`.
