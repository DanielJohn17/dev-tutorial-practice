#include "solution.hpp"
#include <iostream>
#include <random>

int main()
{
    std::random_device rd{};
    std::seed_seq ss{ rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd() };
    std::mt19937 rng{ ss };

    Deck deck{};
    deck.shuffle(rng);

    switch (playBlackjack(std::cin, std::cout, deck))
    {
    case GameResult::player_win: std::cout << "You win!\n"; break;
    case GameResult::dealer_win: std::cout << "You lose!\n"; break;
    case GameResult::tie:        std::cout << "It's a tie!\n"; break;
    }
    return 0;
}
