#include <gtest/gtest.h>
#include <sstream>
#include <vector>
#include "solution.hpp"

TEST(Ch16_02_MinMaxIndices, IntAndDoubleVectorsFromQuiz)
{
    const std::vector<int> v1{ 3, 8, 2, 5, 7, 8, 3 };
    const auto [min1, max1] = findMinMaxIndices(v1);
    EXPECT_EQ(min1, 2u);
    EXPECT_EQ(max1, 1u);

    const std::vector<double> v2{ 5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6 };
    const auto [min2, max2] = findMinMaxIndices(v2);
    EXPECT_EQ(min2, 4u);
    EXPECT_EQ(max2, 5u);
}

TEST(Ch16_02_MinMaxIndices, ReadUntilMinusOne)
{
    std::istringstream in1("3 8 2 5 -1 99\n");
    EXPECT_EQ(readNumbersUntilSentinel(in1), (std::vector<int>{ 3, 8, 2, 5 }));

    std::istringstream in2("-1\n");
    EXPECT_TRUE(readNumbersUntilSentinel(in2).empty());
}
