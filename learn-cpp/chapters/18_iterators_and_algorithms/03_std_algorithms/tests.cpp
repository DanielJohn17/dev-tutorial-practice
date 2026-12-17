#include <gtest/gtest.h>
#include <string>
#include <vector>
#include "solution.hpp"

TEST(Ch18_03_StdAlgorithms, FindCountDoubleSort)
{
    std::vector<int> nums{ 13, 90, 99, 5, 40, 80 };
    EXPECT_TRUE(replaceFirstMatch(nums, 99, 100));
    EXPECT_FALSE(replaceFirstMatch(nums, 999, 0));
    EXPECT_EQ(nums[2], 100);

    const std::vector<std::string> words{ "nut", "walnut", "nectarine", "", "apple", "noodle" };
    EXPECT_EQ(countStartingWith(words, 'n'), 3u);

    std::vector<int> vals{ 1, 2, 3 };
    doubleAllInPlace(vals);
    EXPECT_EQ(vals, (std::vector<int>{ 2, 4, 6 }));

    sortDescending(vals);
    EXPECT_EQ(vals, (std::vector<int>{ 6, 4, 2 }));
}
