#include "solution.hpp"
#include <iostream>

int main()
{
    std::random_device rd{};
    std::seed_seq ss{ rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd() };
    std::mt19937 rng{ ss };
    playValidatedHiLoSession(std::cin, std::cout, rng);
    return 0;
}
