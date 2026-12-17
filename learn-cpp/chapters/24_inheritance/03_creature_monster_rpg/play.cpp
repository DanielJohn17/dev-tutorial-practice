#include "solution.hpp"
#include <iostream>
#include <random>
#include <string>

int main()
{
    std::cout << "Enter your name: ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);

    Player player{ name };
    std::cout << "Welcome, " << player.getName() << ".\n";

    std::random_device rd{};
    std::mt19937 rng{ rd() };

    while (!player.isDead() && !player.hasWon())
    {
        Monster monster{ Monster::getRandomMonster(rng) };
        fightMonster(std::cin, std::cout, player, monster, rng);
    }

    if (player.hasWon())
        std::cout << "You won the game at level " << player.getLevel() << " with " << player.getGold() << " gold!\n";
    else
        std::cout << "You died at level " << player.getLevel() << " with " << player.getGold() << " gold.\n";

    return 0;
}
