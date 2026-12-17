#ifndef CH11_01_SOLUTION_HPP
#define CH11_01_SOLUTION_HPP

#include <string>
#include <string_view>

int square(int x);
double square(double x);

std::string describeType(int x);
std::string describeType(double x);
std::string describeType(std::string_view x);

int strictIntDouble(int x);
// TODO: delete the double and bool overloads of strictIntDouble here!

#endif
