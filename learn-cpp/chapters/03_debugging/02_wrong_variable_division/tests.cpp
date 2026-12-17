#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch03_02_WrongVariableDivision, DividesEightByFour)
{
    std::istringstream in("8 4\n");
    std::ostringstream out;
    EXPECT_EQ(divideTwoNumbers(in, out), 2);
    EXPECT_EQ(out.str(), "The quotient is: 2\n");
}

TEST(Ch03_02_WrongVariableDivision, DividesNegativeDividend)
{
    std::istringstream in("-21 7\n");
    std::ostringstream out;
    EXPECT_EQ(divideTwoNumbers(in, out), -3);
    EXPECT_EQ(out.str(), "The quotient is: -3\n");
}
