# Chapter 4.3 — Double Arithmetic Calculator (Quiz 4.x Q2)

Adapted from **Chapter 4.x Question #2** on `learncpp.com`.

## Assignment

Implement `runDoubleCalculator(std::istream& in, std::ostream& out)` in `solution.cpp`:

1. Prompt `"Enter a double value: "` and read `double x`.
2. Prompt `"Enter a double value: "` and read `double y`.
3. Prompt `"Enter +, -, *, or /: "` and read `char op`.
4. If `op` is `'+'`, `'-'`, `'*'`, or `'/'`, print:
   `<x> <op> <y> is <result>\n`
5. If `op` is anything else, print nothing further.

## Example Output

```text
Enter a double value: 6.2
Enter a double value: 5
Enter +, -, *, or /: *
6.2 * 5 is 31
```

## Run Tests & Play

```bash
./test.sh 04/03
./test.sh play 04/03
```

## Hints

- Chain `if / else if` checks on `op` (`op == '+'`, etc.).
- Note that `std::ostream` formats `double` `5.0` as `5` and `31.0` as `31` by default — matching the `learncpp.com` sample output.
