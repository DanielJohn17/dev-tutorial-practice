#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch03_03_AsciiCharTrap, AddsSingleDigits)
{
    std::istringstream in("8 4\n");
    std::ostringstream out;
    EXPECT_EQ(sumTwoNumbers(in, out), 12);
    EXPECT_EQ(out.str(), "The sum is: 12\n");
}

TEST(Ch03_03_AsciiCharTrap, AddsMultiDigitAndNegativeNumbers)
{
    std::istringstream in("120 -45\n");
    std::ostringstream out;
    EXPECT_EQ(sumTwoNumbers(in, out), 75);
    EXPECT_EQ(out.str(), "The sum is: 75\n");
}
