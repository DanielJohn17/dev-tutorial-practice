#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch11_03_FunctionTemplatesQuiz, AddSameType)
{
    EXPECT_EQ(add(2, 3), 5);
    EXPECT_DOUBLE_EQ(add(1.2, 3.4), 4.6);
}

TEST(Ch11_03_FunctionTemplatesQuiz, MultByInt)
{
    EXPECT_EQ(mult(2, 3), 6);
    EXPECT_DOUBLE_EQ(mult(1.2, 3), 3.6);
}

TEST(Ch11_03_FunctionTemplatesQuiz, SubMixedTypes)
{
    EXPECT_EQ(sub(3, 2), 1);
    EXPECT_DOUBLE_EQ(sub(3.5, 2), 1.5);
    EXPECT_DOUBLE_EQ(sub(4, 1.5), 2.5);
}
