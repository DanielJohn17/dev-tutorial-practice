#include <gtest/gtest.h>
#include <sstream>
#include <stdexcept>
#include "solution.hpp"

TEST(Ch27_02_FractionException, ConstructorThrowsOnZeroDenominator)
{
    EXPECT_THROW((Fraction{ 5, 0 }), std::runtime_error);
    const Fraction f{ 3, 4 };
    EXPECT_EQ(f.numerator(), 3);
    EXPECT_EQ(f.denominator(), 4);
}

TEST(Ch27_02_FractionException, ReadAndPrintFraction)
{
    {
        std::istringstream in("5\n0\n");
        std::ostringstream out;
        readAndPrintFraction(in, out);
        EXPECT_EQ(out.str(),
            "Enter the numerator: "
            "Enter the denominator: "
            "Invalid denominator\n");
    }
    {
        std::istringstream in("3\n4\n");
        std::ostringstream out;
        readAndPrintFraction(in, out);
        EXPECT_EQ(out.str(),
            "Enter the numerator: "
            "Enter the denominator: "
            "3/4\n");
    }
}
