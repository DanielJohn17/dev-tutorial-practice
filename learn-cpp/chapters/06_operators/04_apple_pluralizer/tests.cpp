#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch06_04_ApplePluralizer, QuantityPhrases)
{
    EXPECT_EQ(getQuantityPhrase(-2), "negative");
    EXPECT_EQ(getQuantityPhrase(0), "no");
    EXPECT_EQ(getQuantityPhrase(1), "a single");
    EXPECT_EQ(getQuantityPhrase(2), "a couple of");
    EXPECT_EQ(getQuantityPhrase(3), "a few");
    EXPECT_EQ(getQuantityPhrase(4), "many");
    EXPECT_EQ(getQuantityPhrase(100), "many");
}

TEST(Ch06_04_ApplePluralizer, Pluralized)
{
    EXPECT_EQ(getApplesPluralized(1), "apple");
    EXPECT_EQ(getApplesPluralized(0), "apples");
    EXPECT_EQ(getApplesPluralized(2), "apples");
    EXPECT_EQ(getApplesPluralized(-1), "apples");
}

TEST(Ch06_04_ApplePluralizer, RunInventory)
{
    std::istringstream in("1\n");
    std::ostringstream out;
    runAppleInventory(in, out);

    EXPECT_EQ(out.str(),
        "Mary has a few apples.\n"
        "How many apples do you have? "
        "You have a single apple.\n");
}
