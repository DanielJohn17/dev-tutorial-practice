#include <gtest/gtest.h>
#include <string>
#include "solution.hpp"

TEST(Ch26_01_StaticArrayTemplate, IntAndStringArrays)
{
    StaticArray<int, 4> ints{};
    EXPECT_EQ(ints.size(), 4);
    ints.fill(7);
    ints[2] = 42;
    EXPECT_EQ(ints[0], 7);
    EXPECT_EQ(ints[2], 42);
    EXPECT_EQ(ints.getArray()[2], 42);

    const StaticArray<int, 4>& constRef{ ints };
    EXPECT_EQ(constRef[2], 42);

    StaticArray<std::string, 2> strs{};
    strs[0] = "learn";
    strs[1] = "cpp";
    EXPECT_EQ(strs[0] + strs[1], "learncpp");
}
