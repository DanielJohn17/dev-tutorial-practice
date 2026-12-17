# Chapter 6.4 — Apple Quantity & Pluralizer (Quiz 6.x)

Adapted from **Chapter 6.x Summary & Quiz** on `learncpp.com`.

## Assignment

Implement the following in `solution.cpp` (declared in `solution.hpp`):

1. `std::string_view getQuantityPhrase(int count)`:
   - `< 0` -> `"negative"`
   - `0` -> `"no"`
   - `1` -> `"a single"`
   - `2` -> `"a couple of"`
   - `3` -> `"a few"`
   - `> 3` -> `"many"`
2. `std::string_view getApplesPluralized(int count)`:
   - `1` -> `"apple"`
   - anything else -> `"apples"` (use the conditional operator `?:`)
3. `void runAppleInventory(std::istream& in, std::ostream& out)`:
   - Using `constexpr int maryApples{ 3 };`, prints `"Mary has " << getQuantityPhrase(maryApples) << ' ' << getApplesPluralized(maryApples) << ".\n"`
   - Prompts `"How many apples do you have? "`
   - Reads `int numApples` and prints `"You have " << getQuantityPhrase(numApples) << ' ' << getApplesPluralized(numApples) << ".\n"`

## Example Output

```text
Mary has a few apples.
How many apples do you have? 1
You have a single apple.
```

## Run Tests & Play

```bash
./test.sh 06/04
./test.sh play 06/04
```

## Hints

- Returning `std::string_view` to string literals (`"a single"`, `"apples"`) is safe because string literals have static storage duration.
