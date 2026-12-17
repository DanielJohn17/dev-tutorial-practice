#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch07_04_StaticAccumulate, AccumulatesAcrossCalls)
{
    EXPECT_EQ(accumulate(4), 4);
    EXPECT_EQ(accumulate(3), 7);
    EXPECT_EQ(accumulate(2), 9);
    EXPECT_EQ(accumulate(1), 10);
    EXPECT_EQ(accumulate(-5), 5);
}
