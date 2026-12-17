#include <gtest/gtest.h>
#include <random>
#include <sstream>
#include "solution.hpp"

TEST(Ch21_04_FifteenPuzzle, TileDirectionAndPoint)
{
    const Tile t10{ 10 };
    const Tile t8{ 8 };
    const Tile empty{};
    EXPECT_FALSE(t10.isEmpty());
    EXPECT_TRUE(empty.isEmpty());

    std::ostringstream oss;
    oss << t10 << t8 << empty;
    EXPECT_EQ(oss.str(), " 10   8     ");

    EXPECT_EQ((-Direction{ Direction::up }).getType(), Direction::down);
    EXPECT_EQ((-Direction{ Direction::left }).getType(), Direction::right);

    const Point p{ 1, 2 };
    EXPECT_EQ(p.getAdjacentPoint(Direction::up), (Point{ 1, 1 }));
    EXPECT_EQ(p.getAdjacentPoint(Direction::right), (Point{ 2, 2 }));
}

TEST(Ch21_04_FifteenPuzzle, BoardSlideAndWin)
{
    Board board{};
    EXPECT_TRUE(board.playerWon());
    EXPECT_EQ(board.at(0, 0).getNum(), 1);
    EXPECT_TRUE(board.at(3, 3).isEmpty());

    // Empty is at (3,3). Sliding 'up' or 'left' out of bounds fails; sliding 'down' moves tile 12 down, 'right' moves 15 right.
    EXPECT_FALSE(board.moveTile(Direction::up));
    EXPECT_TRUE(board.moveTile(Direction::down));
    EXPECT_FALSE(board.playerWon());
    EXPECT_EQ(board.at(3, 3).getNum(), 12);
    EXPECT_TRUE(board.at(2, 3).isEmpty());

    EXPECT_TRUE(board.moveTile(Direction::up));
    EXPECT_TRUE(board.playerWon());
}
