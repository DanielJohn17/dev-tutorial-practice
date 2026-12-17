#include "solution.hpp"
#include <cstdint>
#include <istream>
#include <ostream>

// BUGGY STARTER CODE (from learncpp.com 5.x Q2) — fix all 3 issues!

void checkTexasDrivingAge(std::istream& in, std::ostream& out)
{
    out << "How old are you? ";

    std::uint8_t age{};
    in >> age;

    out << "Allowed to drive a car in Texas: ";

    if (age >= 16)
        out << "Yes";
    else
        out << "No";

    out << '.\n';
}
