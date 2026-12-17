#include <gtest/gtest.h>
#include "solution.hpp"

template <typename T>
concept CanCallStrictIntDouble = requires(T v) { strictIntDouble(v); };

TEST(Ch11_01_OverloadResolutionAndDelete, SquareOverloads)
{
    EXPECT_EQ(square(5), 25);
    EXPECT_DOUBLE_EQ(square(2.5), 6.25);
}

TEST(Ch11_01_OverloadResolutionAndDelete, OverloadResolutionWithPromotions)
{
    short s{ 5 };
    EXPECT_EQ(describeType(s), "int"); // numeric promotion short -> int preferred over conversion to double
    EXPECT_EQ(describeType(3.14), "double");
    EXPECT_EQ(describeType("hello"), "string_view");
}

TEST(Ch11_01_OverloadResolutionAndDelete, DeletedOverloadsRejected)
{
    EXPECT_EQ(strictIntDouble(7), 14);
    EXPECT_TRUE(CanCallStrictIntDouble<int>);
    EXPECT_FALSE(CanCallStrictIntDouble<double>);
    EXPECT_FALSE(CanCallStrictIntDouble<bool>);
}
