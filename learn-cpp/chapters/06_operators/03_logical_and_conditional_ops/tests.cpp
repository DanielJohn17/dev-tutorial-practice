#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06_03_LogicalAndConditionalOps, InclusiveRange)
{
    EXPECT_TRUE(isInInclusiveRange(5, 1, 10));
    EXPECT_TRUE(isInInclusiveRange(1, 1, 10));
    EXPECT_TRUE(isInInclusiveRange(10, 1, 10));
    EXPECT_FALSE(isInInclusiveRange(0, 1, 10));
    EXPECT_FALSE(isInInclusiveRange(11, 1, 10));
}

TEST(Ch06_03_LogicalAndConditionalOps, LogicalXor)
{
    EXPECT_FALSE(logicalXor(false, false));
    EXPECT_TRUE(logicalXor(true, false));
    EXPECT_TRUE(logicalXor(false, true));
    EXPECT_FALSE(logicalXor(true, true));
}

TEST(Ch06_03_LogicalAndConditionalOps, ClampValue)
{
    EXPECT_EQ(clampValue(5, 1, 10), 5);
    EXPECT_EQ(clampValue(-3, 1, 10), 1);
    EXPECT_EQ(clampValue(99, 1, 10), 10);
}

TEST(Ch06_03_LogicalAndConditionalOps, LeapYear)
{
    EXPECT_TRUE(isLeapYear(2024));
    EXPECT_TRUE(isLeapYear(2000));
    EXPECT_FALSE(isLeapYear(1900));
    EXPECT_FALSE(isLeapYear(2023));
}
