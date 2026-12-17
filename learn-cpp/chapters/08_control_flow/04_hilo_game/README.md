# Chapter 8.4 — Hi-Lo Number Guessing Game (Quiz 8.x Q3)

Adapted from **Chapter 8.x Question #3** (+ Extra Credit) on `learncpp.com`.

## Assignment

Implement the Hi-Lo guessing game in `solution.cpp` (declared in `solution.hpp`):

1. `bool playHiLoRound(std::istream& in, std::ostream& out, int targetNumber, int minVal, int maxVal, int maxGuesses)`:
   - Prints:
     `"Let's play a game. I'm thinking of a number between " << minVal << " and " << maxVal << ". You have " << maxGuesses << " tries to guess what it is.\n"`
   - Loops `guessNum` from `1` to `maxGuesses`:
     - Prints `"Guess #" << guessNum << ": "` and reads `int guess` from `in`.
     - If `guess > targetNumber`: prints `"Your guess is too high.\n"`
     - Else if `guess < targetNumber`: prints `"Your guess is too low.\n"`
     - Else: prints `"Correct! You win!\n"` and returns `true`.
   - If all `maxGuesses` fail, prints `"Sorry, you lose. The correct number was " << targetNumber << ".\n"` and returns `false`.
2. `void playHiLoSession(std::istream& in, std::ostream& out, std::mt19937& rng, int minVal = 1, int maxVal = 100, int maxGuesses = 7)`:
   - Picks `targetNumber` uniformly in `[minVal, maxVal]` using `std::uniform_int_distribution<int>{ minVal, maxVal }(rng)`.
   - Plays a round via `playHiLoRound`.
   - Prompts `"Would you like to play again (y/n)? "` in a loop until `'y'` or `'n'` is entered (re-prompting on any other character like `'q'`).
   - Repeats if `'y'`, or prints `"Thank you for playing.\n"` and returns if `'n'`.

## Run Tests & Play

```bash
./test.sh 08/04
./test.sh play 08/04
```

## Hints

- Keep `playHiLoRound` separate from RNG generation so unit tests can test exact high/low/win/lose behavior deterministically, while `playHiLoSession` tests the seeded RNG and replay loop!
