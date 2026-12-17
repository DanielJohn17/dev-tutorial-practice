# Chapter 23.2 — Association (`Doctor`/`Patient`) & Dependency

Adapted from **Lessons 23.4 (Association) and 23.5 (Dependencies)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`:

1. **Bidirectional Association (`Doctor` and `Patient`, `23.4`):**
   - Forward-declare `class Doctor;` before `class Patient`.
   - `class Patient`:
     - `explicit Patient(std::string_view name);`
     - `const std::string& getName() const;`
     - `const std::vector<std::reference_wrapper<const Doctor>>& getDoctors() const;`
     - Private `void addDoctor(const Doctor& doctor);` accessible to `friend class Doctor;` (or `friend void Doctor::addPatient(Patient&);`) so relationships stay consistent!
   - `class Doctor`:
     - `explicit Doctor(std::string_view name);`
     - `const std::string& getName() const;`
     - `void addPatient(Patient& patient);` — adds `patient` to `m_patients` AND calls `patient.addDoctor(*this)`.
     - `const std::vector<std::reference_wrapper<const Patient>>& getPatients() const;`
2. **Dependency (`Point3D` / `Vector3D` / `translatePoint`, `23.5`):**
   - `struct Vector3D { double x{}, y{}, z{}; };`
   - `struct Point3D { double x{}, y{}, z{}; };`
   - `Point3D translatePoint(const Point3D& point, const Vector3D& offset);` — depends temporarily on `Vector3D` to return a shifted `Point3D` without storing a `Vector3D`.

## Run Tests

```bash
./test.sh 23/02
```

## Hints

- Defining `Doctor` after `Patient` (with `Doctor::addPatient(Patient&)` implemented in `.cpp`) keeps bidirectional association clean and prevents partial links.
