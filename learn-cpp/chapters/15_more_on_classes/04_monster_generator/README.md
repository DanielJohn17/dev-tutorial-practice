# Chapter 15.4 — Random Monster Generator (Quiz 15.x Q1)

Adapted from **Chapter 15.x Question #1 (parts a–h)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, build the `Monster` class and `MonsterGenerator`:

1. `class Monster`:
   - Public nested unscoped enum `Type`:
     `dragon, goblin, ogre, orc, skeleton, troll, vampire, zombie, maxMonsterTypes`
   - Private members:
     - `Type m_type{};`
     - `std::string m_name{ "???" };`
     - `std::string m_roar{ "???" };`
     - `int m_hitPoints{};`
   - Constructor: `Monster(Type type, std::string_view name, std::string_view roar, int hitPoints);`
   - Public `const` member functions:
     - `std::string_view getTypeString() const;` — lowercase names: `"dragon"`, `"goblin"`, `"ogre"`, `"orc"`, `"skeleton"`, `"troll"`, `"vampire"`, `"zombie"`, else `"???"`.
     - `void print(std::ostream& out) const;`
       - If `m_hitPoints > 0`:
         `"<m_name> the <type> has <m_hitPoints> hit points and says <m_roar>.\n"`
       - Otherwise:
         `"<m_name> the <type> is dead.\n"`
     - Getters: `Type type() const;`, `const std::string& name() const;`, `const std::string& roar() const;`, `int hitPoints() const;`
2. `namespace MonsterGenerator`:
   - `std::string_view getName(int index);` — returns 6 distinct names for `0..5` (e.g., `"Blarg"`, `"Moog"`, `"Pksh"`, `"Tyrn"`, `"Mort"`, `"Hans"`), or `"???"` if out of range.
   - `std::string_view getRoar(int index);` — returns 6 distinct roars for `0..5` (e.g., `"*ROAR*"`, `"*peep*"`, `"*squeal*"`, `"*whine*"`, `"*growl*"`, `"*burp*"`), or `"???"` if out of range.
   - `Monster generate(std::mt19937& rng);` — uses `rng` to randomly pick a valid `Monster::Type` (`0 .. maxMonsterTypes - 1`), name (`getName(0..5)`), roar (`getRoar(0..5)`), and hit points (`1..100`).

## Example Output

```text
Bones the skeleton has 4 hit points and says *rattle*.
Nibblez the vampire is dead.
```

## Run Tests

```bash
./test.sh 15/04
```

## Hints

- Nesting `enum Type` inside `class Monster` scopes the enumerators cleanly as `Monster::skeleton`, `Monster::dragon`, etc.
- Cast random integer in `[0, Monster::maxMonsterTypes - 1]` with `static_cast<Monster::Type>(...)`.
