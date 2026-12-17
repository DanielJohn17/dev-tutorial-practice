#include "solution.hpp"
#include <istream>
#include <ostream>

// BUGGY STARTER CODE (from learncpp.com 3.x Q4) — debug and fix!

static int readNumber(std::istream& in)
{
    char x{};
    in >> x;
    return x;
}

static void writeAnswer(std::ostream& out, int x)
{
    out << "The sum is: " << x << '\n';
}

int sumTwoNumbers(std::istream& in, std::ostream& out)
{
    int x{ readNumber(in) };
    int y{ readNumber(in) };
    int sum{ x + y };
    writeAnswer(out, sum);
    return sum;
}
