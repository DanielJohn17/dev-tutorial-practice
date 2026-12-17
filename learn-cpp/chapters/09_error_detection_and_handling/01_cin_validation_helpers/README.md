# Chapter 9.1 — Stream Input Validation Helpers

Adapted from **Lesson 9.5 (`std::cin` and handling invalid input)** on `learncpp.com`.

## Assignment

Implement robust `std::istream` validation helpers in `solution.cpp` (declared in `solution.hpp`):

1. `int readValidatedIntInRange(std::istream& in, std::ostream& out, std::string_view prompt, int minVal, int maxVal)`:
   - In a loop:
     - Print `prompt` to `out`.
     - Attempt to read `int value{}` from `in`.
     - If extraction fails (`!in`), clear the error state (`in.clear()`), discard the rest of the invalid line (`ignoreLine`), and re-prompt.
     - If extraneous characters remain on the same line (e.g., `"43x"` leaves `'x'` before `'\n'`), discard the rest of the line and re-prompt.
     - If `value < minVal || value > maxVal`, re-prompt.
     - Otherwise return `value`.
2. `char readYesOrNo(std::istream& in, std::ostream& out)`:
   - Prompts `"Would you like to play again (y/n)? "`.
   - Reads a single `char`, rejecting failed extraction, extraneous characters on the same line (such as `"yes"` or `"yq"`), and any character other than `'y'` or `'n'`.
   - Returns `'y'` or `'n'`.

## Run Tests

```bash
./test.sh 09/01
```

## Hints

- Include `<limits>` and discard bad input up to `'\n'` via `in.ignore(std::numeric_limits<std::streamsize>::max(), '\n')`.
- A `hasUnextractedInput(std::istream& in)` helper can check `!in.eof() && in.peek() != '\n'`.
- Remember to consume the trailing `'\n'` after a valid read as well (calling `ignoreLine(in)` after validating) so leftover newlines don't interfere with subsequent reads!
