# Chapter 16.1 — Player Inventory & Enum Indexing (Quiz 16.x Q2)

Adapted from **Lesson 16.9** and **Chapter 16.x Question #2 (Steps 1–2)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, declare and implement:

1. `namespace Items`:
   - Unscoped `enum Type { health_potion, torch, arrow, max_items };`
2. `int countTotalItems(const std::vector<int>& inventory);` — returns the sum of all item counts in `inventory`.
3. `std::string_view getItemNameSingular(Items::Type type);` — returns `"health potion"`, `"torch"`, or `"arrow"`.
4. `std::string_view getItemNamePlural(Items::Type type);` — returns `"health potions"`, `"torches"`, or `"arrows"`.
5. `void printInventory(std::ostream& out, const std::vector<int>& inventory);`
   - Asserts `std::ssize(inventory) == Items::max_items` (`<cassert>`).
   - Loops through `0 .. Items::max_items - 1`, printing `"You have <count> <singular-or-plural>\n"` for each item type.
   - Then prints `"You have <total> total items\n"`.

## Example Output (`{ 1, 5, 10 }`)

```text
You have 1 health potion
You have 5 torches
You have 10 arrows
You have 16 total items
```

## Run Tests

```bash
./test.sh 16/01
```

## Hints

- Check `count == 1` to choose between `getItemNameSingular` and `getItemNamePlural`.
- Convert loop index `i` to `Items::Type` via `static_cast<Items::Type>(i)`.
