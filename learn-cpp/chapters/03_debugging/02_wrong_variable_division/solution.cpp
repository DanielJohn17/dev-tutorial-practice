#include "solution.hpp"
#include <istream>
#include <ostream>

// BUGGY STARTER CODE (from learncpp.com 3.x Q2) — debug and fix!

static int readNumber(std::istream& in)
{
    int x{};
    in >> x;
    return x;
}

void writeAnswer(std::ostream& out, int x)
{
    out << "The quotient is: " << x << '\n';
}

int divideTwoNumbers(std::istream& in, std::ostream& out)
{
    int x{};
    int y{};
    x = readNumber(in);
    x = readNumber(in);
    const int quotient{ x / y };
    writeAnswer(out, quotient);
    return quotient;
}
