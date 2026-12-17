#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch09_03_SemanticBugsAndErrors, SumRangeExclusive)
{
    EXPECT_EQ(sumRangeExclusive(1, 5), 10); // 1+2+3+4
    EXPECT_EQ(sumRangeExclusive(5, 5), 0);
    EXPECT_EQ(sumRangeExclusive(-2, 3), 0); // -2+-1+0+1+2
}

TEST(Ch09_03_SemanticBugsAndErrors, AverageOfThree)
{
    EXPECT_DOUBLE_EQ(averageOfThree(1, 2, 4), 7.0 / 3.0);
    EXPECT_DOUBLE_EQ(averageOfThree(2, 4, 6), 4.0);
}

TEST(Ch09_03_SemanticBugsAndErrors, IsOutOfRange)
{
    EXPECT_TRUE(isOutOfRange(-1, 0, 10));
    EXPECT_TRUE(isOutOfRange(11, 0, 10));
    EXPECT_FALSE(isOutOfRange(0, 0, 10));
    EXPECT_FALSE(isOutOfRange(5, 0, 10));
    EXPECT_FALSE(isOutOfRange(10, 0, 10));
}

TEST(Ch09_03_SemanticBugsAndErrors, SafeDivide)
{
    int out{ 99 };
    EXPECT_FALSE(safeDivide(10, 0, out));
    EXPECT_TRUE(safeDivide(10, 2, out));
    EXPECT_EQ(out, 5);
}
