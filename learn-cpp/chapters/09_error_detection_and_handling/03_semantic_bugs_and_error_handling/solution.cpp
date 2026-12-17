#include "solution.hpp"

// BUGGY STARTER CODE (Lessons 9.3–9.4) — fix semantic errors and implement safeDivide!

int sumRangeExclusive(int start, int end)
{
    int total{ 0 };
    for (int i{ start }; i <= end; ++i)
    {
        total += i;
    }
    return total;
}

double averageOfThree(int a, int b, int c)
{
    return (a + b + c) / 3;
}

bool isOutOfRange(int val, int low, int high)
{
    return !(val >= low && val <= high) == false ? false : (val < low && val > high);
}

bool safeDivide(int numerator, int denominator, int& outResult)
{
    // TODO
    (void)numerator;
    (void)denominator;
    (void)outResult;
    return false;
}
