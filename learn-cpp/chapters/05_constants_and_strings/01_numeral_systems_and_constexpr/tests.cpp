#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch05_01_NumeralSystemsAndConstexpr, BinaryAndHexLiterals)
{
    constexpr int mask{ binaryMaskValue() };
    EXPECT_EQ(mask, 170);

    constexpr int nib{ lowerNibble(0xAB) };
    EXPECT_EQ(nib, 0x0B);
    EXPECT_EQ(lowerNibble(0x30), 0);
}

TEST(Ch05_01_NumeralSystemsAndConstexpr, CircleCircumferenceConstexpr)
{
    constexpr double c1{ circleCircumference(1.0) };
    constexpr double c5{ circleCircumference(5.0) };
    EXPECT_DOUBLE_EQ(c1, 2.0 * 3.14159);
    EXPECT_DOUBLE_EQ(c5, 10.0 * 3.14159);
}

TEST(Ch05_01_NumeralSystemsAndConstexpr, OctalPermissions)
{
    constexpr int execPerm{ octalPermissions(1) };
    constexpr int readPerm{ octalPermissions(0) };
    EXPECT_EQ(execPerm, 493); // 0755 in decimal
    EXPECT_EQ(readPerm, 420); // 0644 in decimal
}
