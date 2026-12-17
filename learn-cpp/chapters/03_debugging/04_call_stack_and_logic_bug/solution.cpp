#include "solution.hpp"

std::vector<std::string> expectedCallStackAtD()
{
    // TODO: fix the call stack order from top of stack (paused inside d) down to main
    return { "d", "c", "b", "a", "main" };
}

int computeAdjustedScore(int base, int bonus)
{
    // BUGGY STARTER CODE: fix the stray semicolon and branch logic!
    if (bonus > 0);
    {
        return base + bonus;
    }
    return base * 2;
}
