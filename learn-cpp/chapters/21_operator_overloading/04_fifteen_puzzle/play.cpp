#include "solution.hpp"
#include <iostream>
#include <limits>
#include <random>

int main()
{
    std::random_device rd{};
    std::mt19937 rng{ rd() };
    Board board{};
    board.randomize(rng, 200);

    std::cout << "Use w/a/s/d to slide tiles, q to quit.\n";
    while (!board.playerWon())
    {
        std::cout << board << "\nCommand: ";
        char ch{};
        if (!(std::cin >> ch))
            break;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (ch == 'q')
        {
            std::cout << "\n\nBye!\n\n";
            return 0;
        }
        switch (ch)
        {
        case 'w': board.moveTile(Direction::up); break;
        case 's': board.moveTile(Direction::down); break;
        case 'a': board.moveTile(Direction::left); break;
        case 'd': board.moveTile(Direction::right); break;
        default: break;
        }
    }
    std::cout << board << "\n\nYou won!\n\n";
    return 0;
}
