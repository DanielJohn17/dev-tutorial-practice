#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch03_01_IgnoredReturnValue, SumsPositiveInputs)
{
    std::istringstream in("4 5\n");
    std::ostringstream out;
    EXPECT_EQ(sumTwoNumbers(in, out), 9);
    EXPECT_EQ(out.str(), "The sum is: 9\n");
}

TEST(Ch03_01_IgnoredReturnValue, SumsZeroAndNegativeInputs)
{
    std::istringstream in("-12 7\n");
    std::ostringstream out;
    EXPECT_EQ(sumTwoNumbers(in, out), -5);
    EXPECT_EQ(out.str(), "The sum is: -5\n");
}
