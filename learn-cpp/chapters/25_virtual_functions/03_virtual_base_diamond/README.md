# Chapter 25.3 — Virtual Base Classes (Diamond Inheritance)

Adapted from **Lesson 25.8 (Virtual base classes)** on `learncpp.com`.

## Assignment (Spec-Only)

Solve the diamond problem using `virtual` inheritance in `solution.hpp` and `solution.cpp`:

1. `class PoweredDevice`:
   - Static tracking counter `static inline int s_constructionCount{ 0 };`
   - Constructor `explicit PoweredDevice(int power);` — stores `m_power` and increments `s_constructionCount`.
   - `int power() const;`
   - `static int constructionCount();` and `static void resetCount();`
   - `virtual ~PoweredDevice() = default;`
2. `class Scanner : virtual public PoweredDevice`:
   - `Scanner(int scannerId, int power);`
   - `int scannerId() const;`
3. `class Printer : virtual public PoweredDevice`:
   - `Printer(int printerId, int power);`
   - `int printerId() const;`
4. `class Copier : public Scanner, public Printer`:
   - `Copier(int scannerId, int printerId, int power);`
   - Remember: with `virtual` base classes, the **most derived class (`Copier`)** is directly responsible for constructing the shared `PoweredDevice` base!
   - Therefore constructing `Copier` must increment `PoweredDevice::constructionCount()` **only ONCE**, and `copier.power()` must be unambiguous!

## Run Tests

```bash
./test.sh 25/03
```

## Hints

- In `Copier::Copier(int scannerId, int printerId, int power)`, call `PoweredDevice{ power }, Scanner{ scannerId, power }, Printer{ printerId, power }` in the initializer list!
- Because `Scanner` and `Printer` inherit `virtual public PoweredDevice`, their direct calls to `PoweredDevice{ ... }` are automatically ignored when constructing a `Copier`.
