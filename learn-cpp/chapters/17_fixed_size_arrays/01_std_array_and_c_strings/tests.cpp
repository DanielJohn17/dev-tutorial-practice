#include <gtest/gtest.h>
#include <array>
#include "solution.hpp"

TEST(Ch17_01_StdArrayAndCStrings, SumArray5Constexpr)
{
    constexpr std::array<int, 5> arr{ 1, 2, 3, 4, 5 };
    constexpr int total{ sumArray5(arr) };
    EXPECT_EQ(total, 15);
}

TEST(Ch17_01_StdArrayAndCStrings, CStringHelpers)
{
    EXPECT_EQ(cStringLength(nullptr), 0u);
    EXPECT_EQ(cStringLength(""), 0u);
    EXPECT_EQ(cStringLength("learncpp"), 8u);

    EXPECT_EQ(reverseCString(nullptr), "");
    EXPECT_EQ(reverseCString("Hello, world!"), "!dlrow ,olleH");
}

TEST(Ch17_01_StdArrayAndCStrings, SumGrid2x3)
{
    const std::array<std::array<int, 3>, 2> grid{{
        { 1, 2, 3 },
        { 4, 5, 6 }
    }};
    EXPECT_EQ(sumGrid2x3(grid), 21);
}
