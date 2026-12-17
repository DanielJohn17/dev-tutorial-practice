#include "solution.hpp"
#include <istream>
#include <ostream>

// BUGGY STARTER CODE (from learncpp.com 7.x Q1) — fix the missing block!

int makePositiveAndReport(std::istream& in, std::ostream& out)
{
    out << "Enter a positive number: ";
    int num{};
    in >> num;

    if (num < 0)
        out << "Negative number entered. Making positive.\n";
        num = -num;

    out << "The positive number is: " << num << '\n';
    return num;
}
