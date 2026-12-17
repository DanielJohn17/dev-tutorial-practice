#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch26_03_PairAndStringValuePair, QuizPairs)
{
    const Pair1<int> p1{ 5, 8 };
    EXPECT_EQ(p1.first(), 5);
    EXPECT_EQ(p1.second(), 8);

    const Pair<int, double> p2{ 5, 6.7 };
    EXPECT_EQ(p2.first(), 5);
    EXPECT_DOUBLE_EQ(p2.second(), 6.7);

    const StringValuePair<int> svp{ "Hello", 5 };
    EXPECT_EQ(svp.first(), "Hello");
    EXPECT_EQ(svp.second(), 5);
}
