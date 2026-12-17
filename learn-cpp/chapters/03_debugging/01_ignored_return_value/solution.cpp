#include "solution.hpp"
#include <istream>
#include <ostream>

// BUGGY STARTER CODE (from learncpp.com 3.x Q1) — debug and fix!

static int readNumber(int x, std::istream& in)
{
    in >> x;
    return x;
}

void writeAnswer(std::ostream& out, int x)
{
    out << "The sum is: " << x << '\n';
}

int sumTwoNumbers(std::istream& in, std::ostream& out)
{
    int x{};
    readNumber(x, in);
    x = x + readNumber(x, in);
    writeAnswer(out, x);
    return x;
}
