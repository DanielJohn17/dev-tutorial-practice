#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch11F_01_ConstexprAndConsteval, FactorialConstexpr)
{
    constexpr int f0{ factorial(0) };
    constexpr int f5{ factorial(5) };
    EXPECT_EQ(f0, 1);
    EXPECT_EQ(f5, 120);

    int runtimeN{ 6 };
    EXPECT_EQ(factorial(runtimeN), 720);
}

TEST(Ch11F_01_ConstexprAndConsteval, ConstevalCube)
{
    constexpr int c3{ compileTimeCube(3) };
    constexpr int cNeg{ compileTimeCube(-2) };
    EXPECT_EQ(c3, 27);
    EXPECT_EQ(cNeg, -8);
}

TEST(Ch11F_01_ConstexprAndConsteval, IsConstantEvaluated)
{
    constexpr int compileVal{ detectEvalContext(4) };
    int runtimeX{ 4 };
    int runtimeVal{ detectEvalContext(runtimeX) };
    EXPECT_EQ(compileVal, 400);
    EXPECT_EQ(runtimeVal, 4);
}
