# Chapter 13.2 — Monster Struct (Quiz 13.x Q1)

Adapted from **Chapter 13.x Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `enum class MonsterType`:
   - `ogre`, `dragon`, `orc`, `giant_spider`, `slime`
2. `struct Monster`:
   - `MonsterType type{};`
   - `std::string name{};`
   - `int health{};`
3. `std::string_view getMonsterTypeString(MonsterType type)`
   - Returns `"Ogre"`, `"Dragon"`, `"Orc"`, `"Giant Spider"`, `"Slime"`, or `"Unknown"`.
4. `void printMonster(std::ostream& out, const Monster& monster)`
   - Prints `"This " << getMonsterTypeString(monster.type) << " is named " << monster.name << " and has " << monster.health << " health.\n"`.

## Example Output

```text
This Ogre is named Torg and has 145 health.
This Slime is named Blurp and has 23 health.
```

## Run Tests

```bash
./test.sh 13/02
```

## Hints

- Aggregate initialization allows `Monster torg{ MonsterType::ogre, "Torg", 145 };`.
- Pass `const Monster&` to `printMonster` to avoid copying `std::string name`.
