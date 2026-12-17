#include "solution.hpp"
#include <iostream>
#include <random>

int main()
{
    std::random_device rd{};
    std::seed_seq ss{ rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd() };
    std::mt19937 rng{ ss };
    playCppManRound(std::cin, std::cout, WordList::getRandomWord(rng));
    return 0;
}
