#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch12_04_StdOptional, SafeIntDivide)
{
    EXPECT_FALSE(safeIntDivide(10, 0).has_value());
    const auto res{ safeIntDivide(21, 7) };
    ASSERT_TRUE(res.has_value());
    EXPECT_EQ(*res, 3);
}

TEST(Ch12_04_StdOptional, FindFirstIndex)
{
    EXPECT_EQ(findFirstIndex("learncpp", 'c'), 5u);
    EXPECT_FALSE(findFirstIndex("learncpp", 'z').has_value());
}

TEST(Ch12_04_StdOptional, ParseUnsignedDigit)
{
    EXPECT_EQ(parseUnsignedDigit('7'), 7);
    EXPECT_EQ(parseUnsignedDigit('0'), 0);
    EXPECT_FALSE(parseUnsignedDigit('a').has_value());
}
