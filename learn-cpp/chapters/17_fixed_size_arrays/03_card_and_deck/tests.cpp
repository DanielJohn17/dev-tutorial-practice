#include <gtest/gtest.h>
#include <random>
#include <set>
#include <sstream>
#include "solution.hpp"

TEST(Ch17_03_CardAndDeck, CardPrintAndValues)
{
    const Card aceClubs{ Card::rank_ace, Card::suit_club };
    const Card tenDiamonds{ Card::rank_10, Card::suit_diamond };
    const Card kingSpades{ Card::rank_king, Card::suit_spade };
    const Card fiveHearts{ Card::rank_5, Card::suit_heart };

    EXPECT_EQ(aceClubs.value(), 11);
    EXPECT_EQ(tenDiamonds.value(), 10);
    EXPECT_EQ(kingSpades.value(), 10);
    EXPECT_EQ(fiveHearts.value(), 5);

    std::ostringstream out;
    out << aceClubs << ' ' << tenDiamonds << ' ' << kingSpades << ' ' << fiveHearts;
    EXPECT_EQ(out.str(), "AC TD KS 5H");
}

TEST(Ch17_03_CardAndDeck, DeckHas52UniqueCardsAndShuffles)
{
    Deck deck{};
    std::set<std::string> seen;
    for (int i{ 0 }; i < 52; ++i)
    {
        std::ostringstream oss;
        oss << deck.dealCard();
        seen.insert(oss.str());
    }
    EXPECT_EQ(seen.size(), 52u);

    std::mt19937 rng{ 42u };
    deck.shuffle(rng);
    std::set<std::string> shuffledSeen;
    for (int i{ 0 }; i < 52; ++i)
    {
        std::ostringstream oss;
        oss << deck.dealCard();
        shuffledSeen.insert(oss.str());
    }
    EXPECT_EQ(shuffledSeen.size(), 52u);
}
