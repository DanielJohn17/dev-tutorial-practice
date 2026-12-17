#ifndef CH05_03_SOLUTION_HPP
#define CH05_03_SOLUTION_HPP

#include <iosfwd>
#include <string>
#include <string_view>

int sumNameLengthAndAge(std::istream& in, std::ostream& out);
std::string_view stripPrefix(std::string_view text, std::string_view prefix);
std::string makeGreeting(std::string_view name);

#endif
