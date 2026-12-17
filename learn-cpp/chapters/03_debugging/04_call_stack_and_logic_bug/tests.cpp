#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch03_04_CallStackAndLogic, CallStackAtD)
{
    const std::vector<std::string> expected{ "d", "b", "a", "main" };
    EXPECT_EQ(expectedCallStackAtD(), expected);
}

TEST(Ch03_04_CallStackAndLogic, ComputeAdjustedScorePositiveBonus)
{
    EXPECT_EQ(computeAdjustedScore(10, 5), 15);
    EXPECT_EQ(computeAdjustedScore(0, 1), 1);
}

TEST(Ch03_04_CallStackAndLogic, ComputeAdjustedScoreNonPositiveBonusDoublesBase)
{
    EXPECT_EQ(computeAdjustedScore(10, 0), 20);
    EXPECT_EQ(computeAdjustedScore(7, -3), 14);
}
