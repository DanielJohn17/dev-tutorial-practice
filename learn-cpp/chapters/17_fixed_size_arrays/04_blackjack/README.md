# Chapter 17.4 — Blackjack with Soft Aces & Ties (Quiz 17.x Q4–Q5)

Adapted from **Chapter 17.x Questions #4 and #5** on `learncpp.com`.

## Assignment (Spec-Only)

Implement Blackjack in `solution.hpp` and `solution.cpp` (self-contained with `Card`, `Deck`, `BlackjackPlayer`, and `playBlackjack`):

1. Include `struct Card` and `class Deck` (same interface as Challenge 17.3: `Card{rank, suit}`, `Card::value()`, `Deck::Deck()`, `Deck::dealCard()`, `Deck::shuffle(std::mt19937&)`).
2. `namespace Settings`:
   - `inline constexpr int bust{ 21 };`
   - `inline constexpr int dealerStopAt{ 17 };`
3. `struct BlackjackPlayer`:
   - Tracks `int score{ 0 };` and `int aceCount{ 0 };`
   - `void drawCard(Deck& deck);` — deals 1 card, adds `card.value()` to `score`, increments `aceCount` if `card.rank == Card::rank_ace`, and while `score > Settings::bust && aceCount > 0`, subtracts `10` and decrements `aceCount` (`17.x` Q5 Ace-as-1/11!).
   - `int effectiveScore() const;` — returns `score`.
4. `enum class GameResult { player_win, dealer_win, tie };`
5. `GameResult playBlackjack(std::istream& in, std::ostream& out, Deck& deck);`
   - Deals 1 card to dealer (`"The dealer is showing: <score>\n"`).
   - Deals 2 cards to player (`"You have score: <score>\n"`).
   - Player loop: prompts `"(h) to hit, or (s) to stand: "`. On `'h'`, deals card to player and prints `"You were dealt <card>.  You now have: <score>\n"`. If `> 21`, prints `"You went bust!\n"` and returns `GameResult::dealer_win`. On `'s'`, breaks out of loop. (Ignores invalid inputs cleanly.)
   - Dealer loop: draws while `dealer.effectiveScore() < Settings::dealerStopAt`, printing `"The dealer flips a <card>.  They now have: <score>\n"`. If `> 21`, prints `"The dealer went bust!\n"` and returns `GameResult::player_win`.
   - Compares scores:
     - `player > dealer` -> `GameResult::player_win`
     - `player < dealer` -> `GameResult::dealer_win`
     - `player == dealer` -> `GameResult::tie`

## Run Tests & Play

```bash
./test.sh 17/04
./test.sh play 17/04
```

## Hints

- Notice how tracking `aceCount` lets an Ace automatically convert from `11` to `1` (`-10`) whenever adding another card pushes the hand over `21` — without needing a vector of cards!
