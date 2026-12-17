#include "solution.hpp"
#include <iostream>
#include <random>

int main()
{
    std::cout << "Start where? ";
    int start{};
    std::cin >> start;

    std::cout << "How many? ";
    int count{};
    std::cin >> count;

    std::random_device rd{};
    std::mt19937 rng{ rd() };
    const int multiplier{ std::uniform_int_distribution<int>{ 2, 4 }(rng) };

    playSquareNumbersGame(std::cin, std::cout, start, count, multiplier);
    return 0;
}
