#include <gtest/gtest.h>
#include "solution.hpp"

using namespace ArticleFlags;

TEST(Ch06O_02_BitMasksAndFlags, BasicFlagOps)
{
    std::uint8_t f{ option_favorited };
    EXPECT_TRUE(isFlagSet(f, option_favorited));
    EXPECT_FALSE(isFlagSet(f, option_deleted));

    f = setFlags(f, option_viewed);
    EXPECT_EQ(f, 0b0000'0101);

    f = clearFlags(f, option_favorited);
    EXPECT_EQ(f, 0b0000'0001);

    f = toggleFlags(f, option_shared | option_viewed);
    EXPECT_EQ(f, option_shared);
}

TEST(Ch06O_02_BitMasksAndFlags, ArticleQuizSequence)
{
    EXPECT_EQ(applyArticleQuizSteps(option_favorited), 0b0000'0001);
    EXPECT_EQ(applyArticleQuizSteps(option_favorited | option_edited), 0b0000'0011);
}
