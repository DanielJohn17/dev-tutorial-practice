#include <gtest/gtest.h>
#include "constants.h"
#include "solution.hpp"

TEST(Ch07_03_InlineConstantsHeader, SharedAcrossTranslationUnits)
{
    EXPECT_EQ(Constants::maxClassSize, 35);
    EXPECT_EQ(getMaxClassSizeFromHelper(), 35);
}

TEST(Ch07_03_InlineConstantsHeader, ClassSizeChecks)
{
    EXPECT_FALSE(isClassTooLarge(35));
    EXPECT_TRUE(isClassTooLarge(36));
    EXPECT_EQ(checkClassSizeMessage(20), "This class isn't too large");
    EXPECT_EQ(checkClassSizeMessage(35), "This class isn't too large");
    EXPECT_EQ(checkClassSizeMessage(36), "There are too many students in this class");
}
