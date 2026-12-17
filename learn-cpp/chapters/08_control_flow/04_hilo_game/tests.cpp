#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch08_04_HiLoGame, WinRound)
{
    std::istringstream in("64 32 49\n");
    std::ostringstream out;
    EXPECT_TRUE(playHiLoRound(in, out, 49, 1, 100, 7));

    EXPECT_EQ(out.str(),
        "Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.\n"
        "Guess #1: Your guess is too high.\n"
        "Guess #2: Your guess is too low.\n"
        "Guess #3: Correct! You win!\n");
}

TEST(Ch08_04_HiLoGame, LoseRound)
{
    std::istringstream in("1 2 3\n");
    std::ostringstream out;
    EXPECT_FALSE(playHiLoRound(in, out, 10, 1, 20, 3));

    EXPECT_NE(out.str().find("Sorry, you lose. The correct number was 10.\n"), std::string::npos);
}

TEST(Ch08_04_HiLoGame, SessionReplayHandlesInvalidChoice)
{
    std::mt19937 probeRng{ 42u };
    const int firstTarget{ std::uniform_int_distribution<int>{ 1, 10 }(probeRng) };
    const int secondTarget{ std::uniform_int_distribution<int>{ 1, 10 }(probeRng) };

    std::mt19937 rng{ 42u };
    std::istringstream in(
        std::to_string(firstTarget) + "\n"
        "q\ny\n" +
        std::to_string(secondTarget) + "\n"
        "n\n");
    std::ostringstream out;

    playHiLoSession(in, out, rng, 1, 10, 5);

    const std::string output{ out.str() };
    EXPECT_NE(output.find("Correct! You win!"), std::string::npos);
    EXPECT_NE(output.find("Thank you for playing.\n"), std::string::npos);
    // Prompted at least twice for replay due to 'q' then 'y' and 'n'
    EXPECT_NE(output.find("Would you like to play again (y/n)? "), std::string::npos);
}
