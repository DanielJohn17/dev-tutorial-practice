# Chapter 24.3 — Creature, Player & Monster RPG (Quiz 24.x Q3)

Adapted from **Chapter 24.x Question #3 (parts a–f)** on `learncpp.com`.

## Assignment (Spec-Only)

Build the text RPG classes and combat loop in `solution.hpp` and `solution.cpp`:

1. `class Creature`:
   - Protected members: `std::string m_name{}`, `char m_symbol{}`, `int m_health{}`, `int m_damage{}`, `int m_gold{}`.
   - Constructor: `Creature(std::string_view name, char symbol, int health, int damage, int gold);`
   - Getters: `getName()`, `getSymbol()`, `getHealth()`, `getDamage()`, `getGold()` (all `const`).
   - Mutators: `void reduceHealth(int amount);`, `bool isDead() const;` (`m_health <= 0`), `void addGold(int amount);`.
2. `class Player : public Creature`:
   - Extra member: `int m_level{ 1 };`
   - Constructor: `explicit Player(std::string_view name);` (`'@'` symbol, `10` health, `1` damage, `0` gold, level `1`).
   - `void levelUp();` (`++m_level; ++m_damage;`)
   - `int getLevel() const;`
   - `bool hasWon() const;` (`m_level >= 20`)
3. `class Monster : public Creature`:
   - Public nested `enum Type { dragon, orc, slime, max_types };`
   - Constructor: `explicit Monster(Type type);` initialized from lookup data:
     - `dragon`: `"dragon"`, `'D'`, `20` health, `4` damage, `100` gold
     - `orc`: `"orc"`, `'o'`, `4` health, `2` damage, `25` gold
     - `slime`: `"slime"`, `'s'`, `1` health, `1` damage, `10` gold
   - `static Monster getRandomMonster(std::mt19937& rng);`
4. Combat functions:
   - `void attackMonster(std::ostream& out, Player& player, Monster& monster);`
     - Reduces monster health by `player.getDamage()`, prints `"You hit the " << monster.getName() << " for " << player.getDamage() << " damage.\n"`.
     - If `monster.isDead()`, prints `"You killed the " << monster.getName() << ".\n"`, levels up (`"You are now level " << player.getLevel() << ".\n"`), and adds gold (`"You found " << monster.getGold() << " gold.\n"`).
   - `void attackPlayer(std::ostream& out, const Monster& monster, Player& player);`
     - Reduces player health by `monster.getDamage()`, prints `"The " << monster.getName() << " hit you for " << monster.getDamage() << " damage.\n"`.
   - `void fightMonster(std::istream& in, std::ostream& out, Player& player, Monster& monster, std::mt19937& rng);`
     - Prints `"You have encountered a " << monster.getName() << " (" << monster.getSymbol() << ").\n"`.
     - Loops while `!monster.isDead() && !player.isDead()`:
       - Prompts `"(R)un or (F)ight: "`, reads `char input`.
       - `'r'` / `'R'`: 50% chance (`std::uniform_int_distribution<int>{ 0, 1 }(rng) == 1`) prints `"You successfully fled.\n"` and returns; else `"You failed to flee.\n"` and `attackPlayer`.
       - `'f'` / `'F'`: calls `attackMonster`; if `!monster.isDead()`, calls `attackPlayer`.

## Run Tests & Play

```bash
./test.sh 24/03
./test.sh play 24/03
```

## Hints

- Store the 3 monster templates in a `static inline Creature monsterData[]` (or `std::array<Creature, max_types>`) inside `Monster` so `Monster(Type)` simply copies `monsterData[type]`!
