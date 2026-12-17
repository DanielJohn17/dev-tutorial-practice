# Chapter 9.2 — Hi-Lo with Error Handling (Quiz 9.x Q1)

Adapted from **Chapter 9.x Question #1** on `learncpp.com`.

## Assignment

Upgrade the Chapter 8 Hi-Lo game so invalid inputs never break the game or waste guesses!

Implement in `solution.cpp` (declared in `solution.hpp`):

1. `bool playValidatedHiLoRound(std::istream& in, std::ostream& out, int targetNumber, int minVal, int maxVal, int maxGuesses)`:
   - Prints `"Let's play a game. I'm thinking of a number between " << minVal << " and " << maxVal << ". You have " << maxGuesses << " tries to guess what it is.\n"`.
   - For each attempt `guessNum = 1..maxGuesses`:
     - Re-prompts `"Guess #" << guessNum << ": "` until the user provides a valid `int` inside `[minVal, maxVal]` with **no extraneous characters** on the line (so `'x'`, `0`, `101`, and `43x` do NOT consume a try!).
     - Compares against `targetNumber` (`"Your guess is too high.\n"`, `"Your guess is too low.\n"`, or `"Correct! You win!\n"` returning `true`).
   - Prints `"Sorry, you lose. The correct number was " << targetNumber << ".\n"` and returns `false` if guesses run out.
2. `void playValidatedHiLoSession(std::istream& in, std::ostream& out, std::mt19937& rng, int minVal = 1, int maxVal = 100, int maxGuesses = 7)`:
   - Draws `targetNumber` using `std::uniform_int_distribution<int>{ minVal, maxVal }(rng)`, plays a round, and asks `"Would you like to play again (y/n)? "`, rejecting extra characters (like `"yq"` or `"yes"`).
   - Prints `"Thank you for playing.\n"` on `'n'`.

## Run Tests & Play

```bash
./test.sh 09/02
./test.sh play 09/02
```

## Hints

- Extract a dedicated `getGuess(in, out, guessNum, minVal, maxVal)` helper and a `playAgain(in, out)` helper!
- Remember to discard the rest of the line even after a valid extraction so leftover text on the same line isn't treated as the next guess or `(y/n)` answer.
