#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch05_02_FixDrivingAgeBugs, UnderAgeSix)
{
    std::istringstream in("6\n");
    std::ostringstream out;
    checkTexasDrivingAge(in, out);
    EXPECT_EQ(out.str(), "How old are you? Allowed to drive a car in Texas: No.\n");
}

TEST(Ch05_02_FixDrivingAgeBugs, ExactAgeSixteen)
{
    std::istringstream in("16\n");
    std::ostringstream out;
    checkTexasDrivingAge(in, out);
    EXPECT_EQ(out.str(), "How old are you? Allowed to drive a car in Texas: Yes.\n");
}

TEST(Ch05_02_FixDrivingAgeBugs, AgeNineteen)
{
    std::istringstream in("19\n");
    std::ostringstream out;
    checkTexasDrivingAge(in, out);
    EXPECT_EQ(out.str(), "How old are you? Allowed to drive a car in Texas: Yes.\n");
}
