# Chapter 17.3 — `Card` & `Deck` Classes (Quiz 17.x Q3)

Adapted from **Chapter 17.x Question #3 (Steps 1–4)** on `learncpp.com`.

## Assignment (Spec-Only)

In `solution.hpp` and `solution.cpp`, build the 52-card `Card` and `Deck` types:

1. `struct Card`:
   - Nested unscoped `enum Rank { rank_ace, rank_2, rank_3, rank_4, rank_5, rank_6, rank_7, rank_8, rank_9, rank_10, rank_jack, rank_queen, rank_king, max_ranks };`
   - Nested unscoped `enum Suit { suit_club, suit_diamond, suit_heart, suit_spade, max_suits };`
   - Public members: `Rank rank{};` and `Suit suit{};`
   - `static constexpr std::array allRanks{ rank_ace, rank_2, rank_3, rank_4, rank_5, rank_6, rank_7, rank_8, rank_9, rank_10, rank_jack, rank_queen, rank_king };`
   - `static constexpr std::array allSuits{ suit_club, suit_diamond, suit_heart, suit_spade };`
   - `int value() const;` — Ace returns `11`, 2–10 return face value, Jack/Queen/King return `10`.
   - `friend std::ostream& operator<<(std::ostream& out, const Card& card);` — prints 2-character code: rank (`A`, `2`..`9`, `T`, `J`, `Q`, `K`) + suit (`C`, `D`, `H`, `S`), e.g. `"AC"`, `"5H"`, `"TD"`, `"KS"`.
2. `class Deck`:
   - Stores `std::array<Card, 52> m_cards{};` and `std::size_t m_nextCardIndex{ 0 };`.
   - Default constructor `Deck()` populates all 52 unique combinations of `(suit, rank)`.
   - `Card dealCard();` — asserts `m_nextCardIndex < 52`, returns `m_cards[m_nextCardIndex++]`.
   - `void shuffle(std::mt19937& rng);` — shuffles `m_cards` via `std::shuffle` (`<algorithm>`) and resets `m_nextCardIndex = 0`.

## Run Tests

```bash
./test.sh 17/03
```

## Hints

- A nested lookup `std::array<char, max_ranks>` for rank codes (`'A'`, `'2'`, ..., `'T'`, `'J'`, `'Q'`, `'K'`) and `std::array<char, max_suits>` (`'C'`, `'D'`, `'H'`, `'S'`) makes `operator<<` clean and concise.
