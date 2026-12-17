#include <gtest/gtest.h>
#include <vector>
#include "solution.hpp"

TEST(Ch18_02_IteratorsAndErase, SumAndEraseEvens)
{
    std::vector<int> v{ 2, 3, 4, 5, 6, 7, 8 };
    EXPECT_EQ(sumWithIterators(v), 35);

    eraseEvensWithIterator(v);
    EXPECT_EQ(v, (std::vector<int>{ 3, 5, 7 }));
}

TEST(Ch18_02_IteratorsAndErase, Palindrome)
{
    EXPECT_TRUE(isPalindromeIterator(""));
    EXPECT_TRUE(isPalindromeIterator("a"));
    EXPECT_TRUE(isPalindromeIterator("racecar"));
    EXPECT_TRUE(isPalindromeIterator("abba"));
    EXPECT_FALSE(isPalindromeIterator("learncpp"));
}
