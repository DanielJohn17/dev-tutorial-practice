#include <gtest/gtest.h>
#include <random>
#include <sstream>
#include "solution.hpp"

TEST(Ch17_04_Blackjack, SoftAceHandling)
{
    Deck deck{}; // starts with Ace(11), 2, 3, 4, 5, 6, 7, 8, 9, 10, J, Q, K of clubs
    BlackjackPlayer p{};
    p.drawCard(deck); // Ace -> 11 (1 ace)
    EXPECT_EQ(p.effectiveScore(), 11);
    for (int i{ 0 }; i < 4; ++i) // +2 +3 +4 +5 = +14 => 25 -> drops ace to 15!
    {
        p.drawCard(deck);
    }
    EXPECT_EQ(p.effectiveScore(), 15);
}

TEST(Ch17_04_Blackjack, DeterministicDeckGame)
{
    // Unshuffled deck deals: AC(11) to dealer, 2C+3C(5) to player.
    Deck deck{};
    // Hit 4C(9), hit 5C(14), hit 6C(20), stand.
    // Dealer has 11, flips 7C(18 >= 17), stands -> player 20 > 18 wins!
    std::istringstream in("h\nh\nh\ns\n");
    std::ostringstream out;
    EXPECT_EQ(playBlackjack(in, out, deck), GameResult::player_win);
    EXPECT_NE(out.str().find("The dealer is showing: 11"), std::string::npos);
    EXPECT_NE(out.str().find("You have score: 5"), std::string::npos);
}
