#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch28_01_StreamFormattingAndSstream, HexFixedAndPad)
{
    EXPECT_EQ(formatHexAndFixed(255, 3.14159), "0XFF | 3.14");
    EXPECT_EQ(formatHexAndFixed(16, 2.5), "0X10 | 2.50");
    EXPECT_EQ(padLeftZero(42, 5), "00042");
    EXPECT_EQ(padLeftZero(1234, 2), "1234");
}

TEST(Ch28_01_StreamFormattingAndSstream, SumIntsFromString)
{
    EXPECT_EQ(sumIntsFromString("10 20 -5 15"), 40);
    EXPECT_EQ(sumIntsFromString(""), 0);
}
