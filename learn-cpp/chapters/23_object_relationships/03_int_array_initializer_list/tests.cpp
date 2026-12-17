#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch23_03_IntArrayInitializerList, ConstructAndAssignFromList)
{
    IntArray sized(5);
    EXPECT_EQ(sized.getLength(), 5);
    EXPECT_EQ(sized[0], 0);

    IntArray single{ 5 };
    EXPECT_EQ(single.getLength(), 1);
    EXPECT_EQ(single[0], 5);

    IntArray arr{ 5, 4, 3, 2, 1 };
    EXPECT_EQ(arr.getLength(), 5);
    EXPECT_EQ(arr[0], 5);
    EXPECT_EQ(arr[4], 1);

    arr = { 1, 3, 5, 7, 9, 11 };
    EXPECT_EQ(arr.getLength(), 6);
    EXPECT_EQ(arr[0], 1);
    EXPECT_EQ(arr[5], 11);

    arr = {};
    EXPECT_EQ(arr.getLength(), 0);
}
