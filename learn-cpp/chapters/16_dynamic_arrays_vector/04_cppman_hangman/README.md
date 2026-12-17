# Chapter 16.4 — C++man (Hangman) (Quiz 16.x Q5)

Adapted from **Chapter 16.x Question #5 (Steps 1–4)** on `learncpp.com`.

## Assignment (Spec-Only)

Build the **C++man** word-guessing game in `solution.hpp` and `solution.cpp`:

1. `namespace WordList`:
   - `std::string_view getRandomWord(std::mt19937& rng);` — returns a random word from `{ "mystery", "broccoli", "account", "almost", "spaghetti", "opinion", "beautiful", "distance", "luggage" }`.
2. `class Session`:
   - Constructor: `explicit Session(std::string_view word, int maxWrongGuesses = 6);`
   - `std::string_view getWord() const;`
   - `int wrongGuessesLeft() const;`
   - `bool isLetterGuessed(char c) const;` — checks lowercase `a`–`z`.
   - `void guess(char c);` — records letter `c`; if `c` is not in the word and was not already guessed, decrements `wrongGuessesLeft` by `1`.
   - `bool won() const;` — `true` when every character of `getWord()` has been guessed.
   - `bool lost() const;` — `true` when `wrongGuessesLeft() <= 0 && !won()`.
   - `std::string maskedWord() const;` — returns the word with unguessed letters shown as `'_'` (e.g., `"b__cc___"`).
   - `std::string formatWrongGuesses() const;` — returns `wrongGuessesLeft()` `'+'` characters followed by wrong guessed letters in order guessed (e.g., `"++++ad"`).
3. `bool playCppManRound(std::istream& in, std::ostream& out, std::string_view word, int maxWrongGuesses = 6);`:
   - Prints welcome `"Welcome to C++man (a variant of Hangman)\nTo win: guess the word.  To lose: run out of pluses.\n"`
   - Each turn:
     - Prints `"The word: " << session.maskedWord() << "   Wrong guesses: " << session.formatWrongGuesses() << '\n'`
     - Prompts `"Enter your next letter: "`
     - Validates single lowercase letter `'a'..'z'` (discarding bad lines/multi-char inputs with `"That wasn't a valid input.  Try again.\n"` and already-guessed letters with `"You already guessed that.  Try again.\n"`).
     - Applies valid new guess.
   - On win: prints `"You win!\n"` and returns `true`.
   - On loss: prints `"You lost!  The word was: " << word << '\n'` and returns `false`.

## Run Tests & Play

```bash
./test.sh 16/04
./test.sh play 16/04
```

## Hints

- Store guessed letters in a `std::vector<bool>(26)` (indexing `c - 'a'`) and wrong guesses in a `std::vector<char>` or `std::string` to preserve order!
- Look at `play.cpp` — it uses `WordList::getRandomWord(rng)` so you can play real C++man in the terminal once implemented.
