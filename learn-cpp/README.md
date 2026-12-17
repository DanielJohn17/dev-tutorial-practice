# LearnCpp.com — Test-Driven C++20 Challenges

A Boot.dev-style practice suite covering **Chapter 2 through Chapter 28** (including inline **Chapter O** and **Chapter F**) of [learncpp.com](https://www.learncpp.com/), built with **C++20**, **CMake**, and **GoogleTest**.

## Quick Start

```bash
# List all 29 chapters and 103 challenges
./test.sh list

# Run all challenges in a chapter (e.g. Chapter 2, Chapter O, Chapter F, Chapter 14)
./test.sh 02
./test.sh O
./test.sh F
./test.sh 14

# Run a single challenge
./test.sh 02/01
./test.sh 16/04

# Play interactive game challenges (Hi-Lo, C++man, Potion Emporium, Blackjack, 15-Puzzle, RPG)
./test.sh play 08/04
./test.sh play 16/04
./test.sh play 17/04
./test.sh play 21/04
./test.sh play 24/03

# Check pass/fail/compile status across a chapter (fast) or the whole repo (first cold scan compiles all chapters)
./test.sh status 02
./test.sh status
```

## How the Challenges Work

- **Chapters 02–12 (+ 06o, 11f):** Compilable starter stubs (or buggy code to debug in Chapter 3 / 5.2 / 7.1 / 9.3, and a missing header guard in 2.4) so you can run `./test.sh` immediately and turn red failing test cases green.
- **Chapters 13–28:** Spec-only starter files — read each challenge's `README.md` for the exact API spec, implement the enums, structs, classes, operators, inheritance hierarchies, templates, and exceptions yourself, then run `./test.sh <ch>/<ex>`.
- **Compiler Warnings:** Compiled with `-std=c++20 -Wall -Wextra -Wconversion -Wsign-conversion` (matching `learncpp.com`'s recommended warning habits).

## Curriculum Map

| Chapter | Folder | Focus |
|---|---|---|
| Ch 2 | `chapters/02_basics_functions_and_files` | Functions, scope, forward declarations, headers & guards |
| Ch 3 | `chapters/03_debugging` | Debugging return values, variables, ASCII traps, call stack |
| Ch 4 | `chapters/04_fundamental_data_types` | Fixed-width types, `sizeof`, `char`, `static_cast`, ball drop |
| Ch 5 | `chapters/05_constants_and_strings` | Numeral systems, `constexpr`, `std::string`, `std::string_view` |
| Ch 6 | `chapters/06_operators` | Remainder/power, float comparisons, logic, conditional op |
| Ch O | `chapters/06o_bit_manipulation` | `std::bitset`, bitwise `rotl`, bit masks, RGBA, two's complement |
| Ch 7 | `chapters/07_scope_duration_linkage` | Block scope, namespaces, linkage, `inline constexpr`, `static` |
| Ch 8 | `chapters/08_control_flow` | `switch`, loops, FizzBuzzPop, ball drop, primes, Hi-Lo |
| Ch 9 | `chapters/09_error_detection_and_handling` | Stream validation, robust Hi-Lo, semantic bug fixes |
| Ch 10 | `chapters/10_type_conversion_aliases_deduction` | Conversions, narrowing, type aliases, `auto` deduction |
| Ch 11 | `chapters/11_function_overloading_and_templates` | Overloading, `= delete`, defaults, function templates |
| Ch F | `chapters/11f_constexpr_functions` | `constexpr`, `consteval`, `std::is_constant_evaluated()` |
| Ch 12 | `chapters/12_compound_types_references_pointers` | References, pointers, pass-by-address, `std::optional` |
| Ch 13 | `chapters/13_compound_types_enums_structs` | Scoped enums, structs, `Triad<T>`, CTAD, string ref |
| Ch 14 | `chapters/14_introduction_to_classes` | Encapsulation, constructors, `explicit`, `constexpr` classes |
| Ch 15 | `chapters/15_more_on_classes` | `*this` chaining, header/cpp split, `static`, `friend`, Monsters |
| Ch 16 | `chapters/16_dynamic_arrays_vector` | `std::vector`, enum indexing, min/max, stack ops, C++man |
| Ch 17 | `chapters/17_fixed_size_arrays` | `std::array`, C-strings, Potion Emporium, `Card`/`Deck`, Blackjack |
| Ch 18 | `chapters/18_iterators_and_algorithms` | Selection & bubble sort, iterators, `<algorithm>` |
| Ch 19 | `chapters/19_dynamic_allocation` | `new[]`/`delete[]`, RAII destructors, 2D arrays, `void*` |
| Ch 20 | `chapters/20_functions` | Function pointers, recursion, binary search, lambdas & captures |
| Ch 21 | `chapters/21_operator_overloading` | `Average`, `IntArray`, `FixedPoint2`, 15-Puzzle project |
| Ch 22 | `chapters/22_move_semantics_and_smart_pointers` | Move-only `AutoPtr`, `unique_ptr`, `shared_ptr`, `weak_ptr` |
| Ch 23 | `chapters/23_object_relationships` | Composition, aggregation, association, `initializer_list` |
| Ch 24 | `chapters/24_inheritance` | `Fruit` hierarchy, access/hiding, Creature/Player/Monster RPG |
| Ch 25 | `chapters/25_virtual_functions` | `override`/`final`, `Shape` + `dynamic_cast`, virtual base |
| Ch 26 | `chapters/26_templates_and_classes` | Non-type class templates, specializations, `Pair`/`StringValuePair` |
| Ch 27 | `chapters/27_exceptions` | Custom exceptions, stack unwinding, `Fraction`, `noexcept` |
| Ch 28 | `chapters/28_input_and_output_io` | Stream formatting, validation, `from_chars`, random file I/O |
