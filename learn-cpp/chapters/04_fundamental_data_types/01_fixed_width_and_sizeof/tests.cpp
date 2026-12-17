#include <gtest/gtest.h>
#include <limits>
#include "solution.hpp"

TEST(Ch04_01_FixedWidthAndSizeof, TypeSizesMatchPlatform)
{
    EXPECT_EQ(sizeOfInt(), sizeof(int));
    EXPECT_EQ(sizeOfDouble(), sizeof(double));
    EXPECT_EQ(sizeOfBool(), sizeof(bool));
}

TEST(Ch04_01_FixedWidthAndSizeof, ClampToInt16)
{
    EXPECT_EQ(clampToInt16(0), 0);
    EXPECT_EQ(clampToInt16(40000), 32767);
    EXPECT_EQ(clampToInt16(-40000), -32768);
    EXPECT_EQ(clampToInt16(-1234), -1234);
}

TEST(Ch04_01_FixedWidthAndSizeof, UnsignedOverflowCheck)
{
    constexpr auto maxU32{ std::numeric_limits<std::uint32_t>::max() };
    EXPECT_FALSE(wouldUnsignedAddOverflow(100u, 200u));
    EXPECT_FALSE(wouldUnsignedAddOverflow(maxU32, 0u));
    EXPECT_FALSE(wouldUnsignedAddOverflow(maxU32 - 5u, 5u));
    EXPECT_TRUE(wouldUnsignedAddOverflow(maxU32, 1u));
    EXPECT_TRUE(wouldUnsignedAddOverflow(maxU32 - 5u, 6u));
}

TEST(Ch04_01_FixedWidthAndSizeof, ClampToByte)
{
    EXPECT_EQ(clampToByte(-10), 0);
    EXPECT_EQ(clampToByte(0), 0);
    EXPECT_EQ(clampToByte(128), 128);
    EXPECT_EQ(clampToByte(255), 255);
    EXPECT_EQ(clampToByte(999), 255);
}
