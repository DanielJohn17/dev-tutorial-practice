#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch12_01_ReferencesAndSort2, Sort2)
{
    int x{ 7 };
    int y{ 5 };
    sort2(x, y);
    EXPECT_EQ(x, 5);
    EXPECT_EQ(y, 7);

    sort2(x, y);
    EXPECT_EQ(x, 5);
    EXPECT_EQ(y, 7);
}

TEST(Ch12_01_ReferencesAndSort2, IncrementAllAndConstRef)
{
    int a{ 3 };
    int b{ -2 };
    incrementAll(a, b, 10);
    EXPECT_EQ(a, 13);
    EXPECT_EQ(b, 8);

    const std::string s1{ "learn" };
    EXPECT_EQ(combinedLength(s1, "cpp"), 8u);
}
