#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06O_03_RgbaChannelUnpack, UnpackRgba)
{
    const RgbaColor c{ unpackRgba(0xFF7F3300u) };
    EXPECT_EQ(c.red, 0xFF);
    EXPECT_EQ(c.green, 0x7F);
    EXPECT_EQ(c.blue, 0x33);
    EXPECT_EQ(c.alpha, 0x00);
}

TEST(Ch06O_03_RgbaChannelUnpack, PackAndRoundTrip)
{
    EXPECT_EQ(packRgba(0x12, 0x34, 0x56, 0x78), 0x12345678u);
    const RgbaColor c{ unpackRgba(packRgba(200, 100, 50, 255)) };
    EXPECT_EQ(c.red, 200);
    EXPECT_EQ(c.green, 100);
    EXPECT_EQ(c.blue, 50);
    EXPECT_EQ(c.alpha, 255);
}
