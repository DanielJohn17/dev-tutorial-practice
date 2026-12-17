#include <gtest/gtest.h>
#include <sstream>
#include <vector>
#include "solution.hpp"

TEST(Ch20_04_SquareNumbersGame, GenerateAndClosest)
{
    const auto sq{ generateScaledSquares(4, 3, 2) }; // 32, 50, 72
    EXPECT_EQ(sq, (std::vector<int>{ 32, 50, 72 }));
    EXPECT_EQ(findClosestSquare(sq, 52), 50);
    EXPECT_EQ(findClosestSquare(sq, 30), 32);
    EXPECT_FALSE(findClosestSquare({}, 10).has_value());
}

TEST(Ch20_04_SquareNumbersGame, PlayWinAndCloseMiss)
{
    {
        std::istringstream in("50\n32\n72\n");
        std::ostringstream out;
        EXPECT_TRUE(playSquareNumbersGame(in, out, 4, 3, 2));
        EXPECT_NE(out.str().find("Nice! 2 number(s) left."), std::string::npos);
        EXPECT_NE(out.str().find("Nice! You found all numbers, good job!"), std::string::npos);
    }
    {
        std::istringstream in("52\n");
        std::ostringstream out;
        EXPECT_FALSE(playSquareNumbersGame(in, out, 4, 3, 2));
        EXPECT_NE(out.str().find("52 is wrong! Try 50 next time."), std::string::npos);
    }
    {
        std::istringstream in("999\n");
        std::ostringstream out;
        EXPECT_FALSE(playSquareNumbersGame(in, out, 4, 3, 2));
        EXPECT_EQ(out.str().find("Try "), std::string::npos);
        EXPECT_NE(out.str().find("999 is wrong!"), std::string::npos);
    }
}
