#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch12_03_ReturnByRefAndOutParams, LargerRefCanMutateCallerVar)
{
    int x{ 4 };
    int y{ 10 };
    largerRef(x, y) = 99;
    EXPECT_EQ(x, 4);
    EXPECT_EQ(y, 99);
}

TEST(Ch12_03_ReturnByRefAndOutParams, MinMaxOut)
{
    int lo{};
    int hi{};
    minMaxOut(7, -3, 12, lo, hi);
    EXPECT_EQ(lo, -3);
    EXPECT_EQ(hi, 12);
}

TEST(Ch12_03_ReturnByRefAndOutParams, LongerStringReturnsSameObject)
{
    const std::string shortStr{ "hi" };
    const std::string longStr{ "cplusplus" };
    const std::string& res{ longerString(shortStr, longStr) };
    EXPECT_EQ(&res, &longStr);
}
