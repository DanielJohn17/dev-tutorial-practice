# Chapter 17.2 — Roscoe's Potion Emporium (Quiz 17.x Q2)

Adapted from **Chapter 17.x Question #2 (Steps 1–3)** on `learncpp.com`.

## Assignment (Spec-Only)

Build Roscoe's Potion Emporium in `solution.hpp` and `solution.cpp`:

1. `namespace Potion`:
   - Unscoped `enum Type { healing, mana, speed, invisibility, max_potions };`
   - `inline constexpr std::array<int, max_potions> costs{ 20, 30, 12, 50 };`
   - `inline constexpr std::array<std::string_view, max_potions> names{ "healing", "mana", "speed", "invisibility" };`
   - `inline constexpr std::array<Type, max_potions> types{ healing, mana, speed, invisibility };`
2. `class Player`:
   - Constructor: `explicit Player(std::string_view name, int gold);`
   - `const std::string& name() const;`
   - `int gold() const;`
   - `int inventory(Potion::Type type) const;`
   - `bool buy(Potion::Type type);` — if `m_gold >= Potion::costs[type]`, deducts cost, increments `m_inventory[type]`, and returns `true`; otherwise returns `false`.
3. `void printShop(std::ostream& out);`
   - Prints:
     ```text
     Here is our selection for today:
     0) healing costs 20
     1) mana costs 30
     2) speed costs 12
     3) invisibility costs 50
     ```
4. `void runPotionShop(std::istream& in, std::ostream& out, Player& player);`
   - Greets `"Hello, " << player.name() << ", you have " << player.gold() << " gold.\n"`
   - Loops: prints shop, prompts `"Enter the number of the potion you'd like to buy, or 'q' to quit: "`.
   - Reads choice:
     - `'q'` (exact single char): breaks out of loop.
     - `'0'`–`'3'` (with no extraneous trailing characters on the line): calls `player.buy(type)`:
       - On success: `"You purchased a potion of " << Potion::names[type] << ".  You have " << player.gold() << " gold left.\n"`
       - On insufficient gold: `"You can not afford that.\n"`
     - Invalid input (e.g. `'d'`, `2d`, `25`): discards line and prints `"That is an invalid input.  Try again.\n"`
   - At exit, prints `"Your inventory contains:\n"`, then for each potion with count `> 0`:
     `"<count>x potion of <name>\n"`
     and finally `"You escaped with " << player.gold() << " gold remaining.\n"`.

## Run Tests & Play

```bash
./test.sh 17/02
./test.sh play 17/02
```

## Hints

- Static assertions on `std::size(Potion::costs) == Potion::max_potions` and `std::size(Potion::names) == Potion::max_potions` prevent array mismatch bugs!
- Reading `'0'..'3'` or `'q'` cleanly via `char` + checking `in.peek() == '\n'` avoids mixing `int` and `'q'` parsing bugs.
