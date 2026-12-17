# Chapter 5.4 — Compare Two People's Ages (Quiz 5.x Q4)

Adapted from **Chapter 5.x Question #4** on `learncpp.com`.

## Assignment

Implement `compareTwoPeople(std::istream& in, std::ostream& out)` in `solution.cpp`:

1. Prompt `"Enter the name of person #1: "` and read full name 1 (may include spaces).
2. Prompt `"Enter the age of <name1>: "` and read `int age1`.
3. Prompt `"Enter the name of person #2: "` and read full name 2 (may include spaces).
4. Prompt `"Enter the age of <name2>: "` and read `int age2`.
5. Output:
   - If `age1 > age2`: `<name1> (age <age1>) is older than <name2> (age <age2>).\n`
   - If `age2 > age1`: `<name2> (age <age2>) is older than <name1> (age <age1>).\n`
   - If `age1 == age2`: `<name1> (age <age1>) is the same age as <name2> (age <age2>).\n`

## Example Output

```text
Enter the name of person #1: John Bacon
Enter the age of John Bacon: 37
Enter the name of person #2: David Jenkins
Enter the age of David Jenkins: 44
David Jenkins (age 44) is older than John Bacon (age 37).
```

## Run Tests & Play

```bash
./test.sh 05/04
./test.sh play 05/04
```

## Hints

- Remember that `in >> age1` leaves the trailing `'\n'` in the stream buffer, so the second `std::getline` needs `std::ws` (`std::getline(in >> std::ws, name2)`).
