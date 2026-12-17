#ifndef CH11_02_SOLUTION_HPP
#define CH11_02_SOLUTION_HPP

#include <string>
#include <string_view>

// TODO: add default arguments: level = "INFO", repeat = 1
std::string formatLog(std::string_view message, std::string_view level, int repeat);

// TODO: add default arguments: minVal = 0, maxVal = 100
int clampWithDefaults(int value, int minVal, int maxVal);

#endif
