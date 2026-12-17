#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch11_04_NonTypeTemplateAndStatic, ConstexprFactorial)
{
    constexpr int f0{ factorial<0>() };
    constexpr int f5{ factorial<5>() };
    EXPECT_EQ(f0, 1);
    EXPECT_EQ(f5, 120);
}

TEST(Ch11_04_NonTypeTemplateAndStatic, InRangeNonTypeParams)
{
    constexpr bool a{ inRange<1, 10>(5) };
    constexpr bool b{ inRange<1, 10>(11) };
    EXPECT_TRUE(a);
    EXPECT_FALSE(b);
}

TEST(Ch11_04_NonTypeTemplateAndStatic, StaticCounterPerInstantiation)
{
    EXPECT_EQ(templateCallCount(1), 1);
    EXPECT_EQ(templateCallCount(1), 2);
    EXPECT_EQ(templateCallCount(2.3), 1);
    EXPECT_EQ(templateCallCount<double>(1), 2);
}
