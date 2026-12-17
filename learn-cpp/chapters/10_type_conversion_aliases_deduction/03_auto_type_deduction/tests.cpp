#include <gtest/gtest.h>
#include <type_traits>
#include "solution.hpp"

TEST(Ch10_03_AutoTypeDeduction, DeduceMixedSum)
{
    auto sum{ deduceMixedSum(2, 3.5) };
    EXPECT_TRUE((std::is_same_v<decltype(sum), double>));
    EXPECT_DOUBLE_EQ(sum, 5.5);
}

TEST(Ch10_03_AutoTypeDeduction, TrailingDivide)
{
    EXPECT_DOUBLE_EQ(deduceTrailingDivide(7, 2), 3.5);
}

TEST(Ch10_03_AutoTypeDeduction, LiteralTypesAndDropConst)
{
    EXPECT_EQ(deduceLiteralTypes(), "hello:hello");
    const int x{ 5 };
    EXPECT_EQ(dropConstWithAuto(x), 15);
    EXPECT_EQ(x, 5);
}
