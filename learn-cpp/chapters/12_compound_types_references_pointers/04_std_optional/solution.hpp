#ifndef CH12_04_SOLUTION_HPP
#define CH12_04_SOLUTION_HPP

#include <cstddef>
#include <optional>
#include <string_view>

std::optional<int> safeIntDivide(int numerator, int denominator);
std::optional<std::size_t> findFirstIndex(std::string_view text, char target);
std::optional<int> parseUnsignedDigit(char ch);

#endif
