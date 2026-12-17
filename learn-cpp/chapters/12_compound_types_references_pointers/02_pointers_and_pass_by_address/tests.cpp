#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch12_02_PointersAndPassByAddress, TrySwap)
{
    int x{ 10 };
    int y{ 20 };
    EXPECT_FALSE(trySwap(&x, nullptr));
    EXPECT_FALSE(trySwap(nullptr, &y));
    EXPECT_EQ(x, 10);
    EXPECT_EQ(y, 20);

    EXPECT_TRUE(trySwap(&x, &y));
    EXPECT_EQ(x, 20);
    EXPECT_EQ(y, 10);
}

TEST(Ch12_02_PointersAndPassByAddress, ValueOrDefaultAndLargerPtr)
{
    const int a{ 5 };
    const int b{ 12 };
    EXPECT_EQ(valueOrDefault(&a, -1), 5);
    EXPECT_EQ(valueOrDefault(nullptr, -1), -1);

    EXPECT_EQ(pickLargerAddress(&a, &b), &b);
    EXPECT_EQ(pickLargerAddress(&a, nullptr), &a);
    EXPECT_EQ(pickLargerAddress(nullptr, &b), &b);
    EXPECT_EQ(pickLargerAddress(nullptr, nullptr), nullptr);
}

TEST(Ch12_02_PointersAndPassByAddress, ResetToNull)
{
    int v{ 42 };
    int* p{ &v };
    resetToNull(p);
    EXPECT_EQ(p, nullptr);
}
