#include <gtest/gtest.h>
#include <array>
#include "solution.hpp"

TEST(Ch20_02_RecursionAndBinarySearch, SumDigitsRecursive)
{
    EXPECT_EQ(sumDigitsRecursive(0), 0);
    EXPECT_EQ(sumDigitsRecursive(7), 7);
    EXPECT_EQ(sumDigitsRecursive(93427), 25);
}

TEST(Ch20_02_RecursionAndBinarySearch, BinarySearchQuizHarness)
{
    constexpr std::array<int, 15> array{ 3, 6, 8, 12, 14, 17, 20, 21, 26, 32, 36, 37, 42, 44, 48 };
    constexpr std::array<int, 9> testValues{ 0, 3, 12, 13, 22, 26, 43, 44, 49 };
    constexpr std::array<int, 9> expected{ -1, 0, 3, -1, -1, 8, -1, 13, -1 };

    for (std::size_t i{ 0 }; i < testValues.size(); ++i)
    {
        EXPECT_EQ(binarySearchIterative(array.data(), testValues[i], 0, 14), expected[i]);
        EXPECT_EQ(binarySearchRecursive(array.data(), testValues[i], 0, 14), expected[i]);
    }
}
