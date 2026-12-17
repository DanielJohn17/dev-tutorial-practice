#include "solution.hpp"
#include <iostream>
#include <random>
#include <string>

int main()
{
    std::cout << "Welcome to Roscoe's potion emporium!\nEnter your name: ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);

    std::random_device rd{};
    std::mt19937 rng{ rd() };
    const int gold{ std::uniform_int_distribution<int>{ 80, 120 }(rng) };

    Player player{ name, gold };
    runPotionShop(std::cin, std::cout, player);
    return 0;
}
