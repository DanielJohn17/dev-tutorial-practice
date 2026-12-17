#ifndef CH06_04_SOLUTION_HPP
#define CH06_04_SOLUTION_HPP

#include <iosfwd>
#include <string_view>

std::string_view getQuantityPhrase(int count);
std::string_view getApplesPluralized(int count);
void runAppleInventory(std::istream& in, std::ostream& out);

#endif
