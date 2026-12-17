#include <gtest/gtest.h>
#include <string>
#include <vector>
#include "solution.hpp"

TEST(Ch16_03_VectorStackAndLoops, ContainsValue)
{
    const std::vector<std::string> names{ "Alex", "Betty", "Caroline", "Dave", "Emily" };
    EXPECT_TRUE(containsValue(names, "Caroline"));
    EXPECT_FALSE(containsValue(names, "Zack"));
}

TEST(Ch16_03_VectorStackAndLoops, ApplyStackCommands)
{
    const std::vector<int> cmds{ 1, 2, 3, -1, 4, -1, -1, 9, -1, -1, 7 };
    EXPECT_EQ(applyStackCommands(cmds), (std::vector<int>{ 7 }));
}

TEST(Ch16_03_VectorStackAndLoops, RemoveAllMatches)
{
    std::vector<int> v{ 1, 2, 3, 2, 4, 2, 5 };
    EXPECT_EQ(removeAllMatches(v, 2), 3u);
    EXPECT_EQ(v, (std::vector<int>{ 1, 3, 4, 5 }));
}
