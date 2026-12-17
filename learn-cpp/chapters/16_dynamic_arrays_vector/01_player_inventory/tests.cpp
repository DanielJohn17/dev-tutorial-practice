#include <gtest/gtest.h>
#include <sstream>
#include <vector>
#include "solution.hpp"

TEST(Ch16_01_PlayerInventory, CountAndPrintInventory)
{
    const std::vector<int> inventory{ 1, 5, 10 };
    EXPECT_EQ(countTotalItems(inventory), 16);

    std::ostringstream out;
    printInventory(out, inventory);
    EXPECT_EQ(out.str(),
        "You have 1 health potion\n"
        "You have 5 torches\n"
        "You have 10 arrows\n"
        "You have 16 total items\n");
}

TEST(Ch16_01_PlayerInventory, ZeroAndSingularCounts)
{
    const std::vector<int> inv{ 0, 1, 1 };
    EXPECT_EQ(countTotalItems(inv), 2);

    std::ostringstream out;
    printInventory(out, inv);
    EXPECT_EQ(out.str(),
        "You have 0 health potions\n"
        "You have 1 torch\n"
        "You have 1 arrow\n"
        "You have 2 total items\n");
}
