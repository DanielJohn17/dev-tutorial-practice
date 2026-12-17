#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch07_01_BlockScopeFix, NegativeBecomesPositive)
{
    std::istringstream in("-5\n");
    std::ostringstream out;
    EXPECT_EQ(makePositiveAndReport(in, out), 5);
    EXPECT_EQ(out.str(),
        "Enter a positive number: "
        "Negative number entered. Making positive.\n"
        "The positive number is: 5\n");
}

TEST(Ch07_01_BlockScopeFix, PositiveStaysPositive)
{
    std::istringstream in("12\n");
    std::ostringstream out;
    EXPECT_EQ(makePositiveAndReport(in, out), 12);
    EXPECT_EQ(out.str(),
        "Enter a positive number: "
        "The positive number is: 12\n");
}

TEST(Ch07_01_BlockScopeFix, ZeroStaysZero)
{
    std::istringstream in("0\n");
    std::ostringstream out;
    EXPECT_EQ(makePositiveAndReport(in, out), 0);
}
