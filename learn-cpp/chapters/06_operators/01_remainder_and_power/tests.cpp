#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06_01_RemainderAndPower, IsEven)
{
    EXPECT_TRUE(isEven(0));
    EXPECT_TRUE(isEven(4));
    EXPECT_TRUE(isEven(-8));
    EXPECT_FALSE(isEven(1));
    EXPECT_FALSE(isEven(-7));
}

TEST(Ch06_01_RemainderAndPower, WrapIndex)
{
    EXPECT_EQ(wrapIndex(0, 5), 0);
    EXPECT_EQ(wrapIndex(7, 5), 2);
    EXPECT_EQ(wrapIndex(-1, 5), 4);
    EXPECT_EQ(wrapIndex(-6, 5), 4);
    EXPECT_EQ(wrapIndex(-10, 5), 0);
}

TEST(Ch06_01_RemainderAndPower, PowInt)
{
    EXPECT_EQ(powInt(2, 0), 1);
    EXPECT_EQ(powInt(2, 10), 1024);
    EXPECT_EQ(powInt(7, 3), 343);
    EXPECT_EQ(powInt(-3, 3), -27);
    EXPECT_EQ(powInt(-3, 4), 81);
}
