#ifndef CH09_01_SOLUTION_HPP
#define CH09_01_SOLUTION_HPP

#include <iosfwd>
#include <string_view>

int readValidatedIntInRange(std::istream& in, std::ostream& out, std::string_view prompt, int minVal, int maxVal);
char readYesOrNo(std::istream& in, std::ostream& out);

#endif
