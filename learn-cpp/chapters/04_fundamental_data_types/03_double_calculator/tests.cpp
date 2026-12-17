#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch04_03_DoubleCalculator, MultiplySample)
{
    std::istringstream in("6.2\n5\n*\n");
    std::ostringstream out;
    runDoubleCalculator(in, out);

    EXPECT_EQ(out.str(),
        "Enter a double value: "
        "Enter a double value: "
        "Enter +, -, *, or /: "
        "6.2 * 5 is 31\n");
}

TEST(Ch04_03_DoubleCalculator, AddSubtractDivide)
{
    {
        std::istringstream in("1.5 2.5 +\n");
        std::ostringstream out;
        runDoubleCalculator(in, out);
        EXPECT_NE(out.str().find("1.5 + 2.5 is 4\n"), std::string::npos);
    }
    {
        std::istringstream in("10 4 -\n");
        std::ostringstream out;
        runDoubleCalculator(in, out);
        EXPECT_NE(out.str().find("10 - 4 is 6\n"), std::string::npos);
    }
    {
        std::istringstream in("9 2 /\n");
        std::ostringstream out;
        runDoubleCalculator(in, out);
        EXPECT_NE(out.str().find("9 / 2 is 4.5\n"), std::string::npos);
    }
}

TEST(Ch04_03_DoubleCalculator, InvalidOperatorPrintsNothing)
{
    std::istringstream in("6.2 5 %\n");
    std::ostringstream out;
    runDoubleCalculator(in, out);

    EXPECT_EQ(out.str(),
        "Enter a double value: "
        "Enter a double value: "
        "Enter +, -, *, or /: ");
}
