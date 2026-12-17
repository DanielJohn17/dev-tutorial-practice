#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch09_02_HiLoWithValidation, InvalidInputsDoNotConsumeGuesses)
{
    // Inputs: 'x' (invalid), 0 (out of bounds), 101 (out of bounds), 43x (trailing char), then 50 (too low), then 75 (win!)
    std::istringstream in("x\n0\n101\n43x\n50\n75\n");
    std::ostringstream out;

    EXPECT_TRUE(playValidatedHiLoRound(in, out, 75, 1, 100, 2));

    EXPECT_EQ(out.str(),
        "Let's play a game. I'm thinking of a number between 1 and 100. You have 2 tries to guess what it is.\n"
        "Guess #1: "
        "Guess #1: "
        "Guess #1: "
        "Guess #1: "
        "Guess #1: Your guess is too low.\n"
        "Guess #2: Correct! You win!\n");
}

TEST(Ch09_02_HiLoWithValidation, SessionRejectsExtraneousReplayInput)
{
    std::mt19937 probe{ 7u };
    const int target{ std::uniform_int_distribution<int>{ 1, 10 }(probe) };

    std::mt19937 rng{ 7u };
    std::istringstream in(std::to_string(target) + "\nyq\nno\nn\n");
    std::ostringstream out;

    playValidatedHiLoSession(in, out, rng, 1, 10, 3);
    EXPECT_NE(out.str().find("Thank you for playing.\n"), std::string::npos);
}
