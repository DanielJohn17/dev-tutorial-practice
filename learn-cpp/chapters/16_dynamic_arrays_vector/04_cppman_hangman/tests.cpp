#include <gtest/gtest.h>
#include <random>
#include <sstream>
#include "solution.hpp"

TEST(Ch16_04_CppManHangman, SessionStateAndMasking)
{
    Session s{ "apple", 6 };
    EXPECT_EQ(s.maskedWord(), "_____");
    EXPECT_EQ(s.formatWrongGuesses(), "++++++");
    EXPECT_FALSE(s.won());
    EXPECT_FALSE(s.lost());

    s.guess('p');
    EXPECT_EQ(s.maskedWord(), "_pp__");
    EXPECT_EQ(s.wrongGuessesLeft(), 6);

    s.guess('z');
    EXPECT_EQ(s.wrongGuessesLeft(), 5);
    EXPECT_EQ(s.formatWrongGuesses(), "+++++z");

    s.guess('a');
    s.guess('l');
    s.guess('e');
    EXPECT_TRUE(s.won());
    EXPECT_FALSE(s.lost());
}

TEST(Ch16_04_CppManHangman, WordListAndPlayRoundWinAndLose)
{
    std::mt19937 rng{ 42u };
    EXPECT_FALSE(WordList::getRandomWord(rng).empty());

    {
        std::istringstream in("1\naa\np\np\nl\ne\na\n");
        std::ostringstream out;
        EXPECT_TRUE(playCppManRound(in, out, "apple", 6));
        EXPECT_NE(out.str().find("That wasn't a valid input"), std::string::npos);
        EXPECT_NE(out.str().find("You already guessed that"), std::string::npos);
        EXPECT_NE(out.str().find("You win!"), std::string::npos);
    }

    {
        std::istringstream in("x\ny\nz\n");
        std::ostringstream out;
        EXPECT_FALSE(playCppManRound(in, out, "cat", 3));
        EXPECT_NE(out.str().find("The word was: cat"), std::string::npos);
    }
}
