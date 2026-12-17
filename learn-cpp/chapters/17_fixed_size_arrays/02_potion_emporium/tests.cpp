#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch17_02_PotionEmporium, PlayerBuyLogic)
{
    Player p{ "Alex", 45 };
    EXPECT_TRUE(p.buy(Potion::healing)); // -20 => 25
    EXPECT_EQ(p.gold(), 25);
    EXPECT_EQ(p.inventory(Potion::healing), 1);

    EXPECT_FALSE(p.buy(Potion::invisibility)); // costs 50
    EXPECT_EQ(p.gold(), 25);
    EXPECT_EQ(p.inventory(Potion::invisibility), 0);
}

TEST(Ch17_02_PotionEmporium, ShopSessionHandlesInvalidAndQuit)
{
    Player p{ "Alex", 35 };
    std::istringstream in("d\n2d\n25\n0\n3\n2\nq\n");
    std::ostringstream out;

    runPotionShop(in, out, p);

    EXPECT_EQ(p.gold(), 3); // 35 - 20 (healing) - 12 (speed)
    EXPECT_EQ(p.inventory(Potion::healing), 1);
    EXPECT_EQ(p.inventory(Potion::speed), 1);

    const std::string output{ out.str() };
    EXPECT_NE(output.find("0) healing costs 20"), std::string::npos);
    EXPECT_NE(output.find("That is an invalid input"), std::string::npos);
    EXPECT_NE(output.find("You can not afford that."), std::string::npos);
    EXPECT_NE(output.find("1x potion of healing"), std::string::npos);
    EXPECT_NE(output.find("1x potion of speed"), std::string::npos);
    EXPECT_NE(output.find("You escaped with 3 gold remaining."), std::string::npos);
}
