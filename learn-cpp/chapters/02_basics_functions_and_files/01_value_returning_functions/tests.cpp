#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch02_01_ValueReturningFunctions, DoubleNumber)
{
    EXPECT_EQ(doubleNumber(0), 0);
    EXPECT_EQ(doubleNumber(4), 8);
    EXPECT_EQ(doubleNumber(-7), -14);
}

TEST(Ch02_01_ValueReturningFunctions, Add)
{
    EXPECT_EQ(add(3, 5), 8);
    EXPECT_EQ(add(-10, 4), -6);
    EXPECT_EQ(add(0, 0), 0);
}

TEST(Ch02_01_ValueReturningFunctions, Subtract)
{
    EXPECT_EQ(subtract(10, 3), 7);
    EXPECT_EQ(subtract(3, 10), -7);
    EXPECT_EQ(subtract(-5, -5), 0);
}

TEST(Ch02_01_ValueReturningFunctions, MultiplyAndAdd)
{
    EXPECT_EQ(multiplyAndAdd(2, 3, 4), 10);
    EXPECT_EQ(multiplyAndAdd(0, 99, 5), 5);
    EXPECT_EQ(multiplyAndAdd(-2, 4, 1), -7);
}
