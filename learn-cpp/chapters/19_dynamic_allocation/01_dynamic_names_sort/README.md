# Chapter 19.1 — Dynamically Allocated Array of Names (Quiz 19.2 Q1)

Adapted from **Lesson 19.2 Question #1** on `learncpp.com`.

## Assignment (Spec-Only)

Implement `void sortDynamicNames(std::istream& in, std::ostream& out)` in `solution.hpp` and `solution.cpp`:

1. Prompt `"How many names would you like to enter? "` and read `std::size_t length`.
2. Dynamically allocate a `std::string` array using `new std::string[length]{}`.
3. Loop `i = 0 .. length - 1`:
   - Prompt `"Enter name #" << (i + 1) << ": "`
   - Read the name with `std::getline(in >> std::ws, names[i])`
4. Sort the array alphabetically using `std::sort(names, names + length)`.
5. Print `"Here is your sorted list:\n"`, then for each `i`:
   `"Name #" << (i + 1) << ": " << names[i] << '\n'`
6. Free the array with `delete[] names;`.

## Example Output

```text
How many names would you like to enter? 3
Enter name #1: Jason
Enter name #2: Mark
Enter name #3: Alex
Here is your sorted list:
Name #1: Alex
Name #2: Jason
Name #3: Mark
```

## Run Tests

```bash
./test.sh 19/01
```

## Hints

- Never forget `delete[] names;` (with brackets `[]`!) before returning, even when `length == 0`.
- Remember `std::sort` takes two pointers: `names` (begin) and `names + length` (one past the end).
