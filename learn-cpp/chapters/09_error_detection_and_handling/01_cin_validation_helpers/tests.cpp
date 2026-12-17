#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch09_01_CinValidationHelpers, RejectsTextOutOfBoundsAndTrailingGarbage)
{
    std::istringstream in("abc\n0\n101\n43x\n42\n");
    std::ostringstream out;

    const int val{ readValidatedIntInRange(in, out, "Guess: ", 1, 100) };
    EXPECT_EQ(val, 42);
    EXPECT_EQ(out.str(), "Guess: Guess: Guess: Guess: Guess: ");
}

TEST(Ch09_01_CinValidationHelpers, YesOrNoRejectsExtraneousChars)
{
    std::istringstream in("q\nyq\nno\ny\n");
    std::ostringstream out;

    EXPECT_EQ(readYesOrNo(in, out), 'y');
    EXPECT_EQ(out.str(),
        "Would you like to play again (y/n)? "
        "Would you like to play again (y/n)? "
        "Would you like to play again (y/n)? "
        "Would you like to play again (y/n)? ");
}
