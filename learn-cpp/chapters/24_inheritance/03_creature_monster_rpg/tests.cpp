#include <gtest/gtest.h>
#include <random>
#include <sstream>
#include "solution.hpp"

TEST(Ch24_03_CreatureMonsterRpg, CreaturePlayerAndMonsterStats)
{
    Player p{ "Alex" };
    EXPECT_EQ(p.getName(), "Alex");
    EXPECT_EQ(p.getSymbol(), '@');
    EXPECT_EQ(p.getHealth(), 10);
    EXPECT_EQ(p.getDamage(), 1);
    EXPECT_EQ(p.getGold(), 0);
    EXPECT_EQ(p.getLevel(), 1);
    EXPECT_FALSE(p.hasWon());

    const Monster orc{ Monster::orc };
    EXPECT_EQ(orc.getName(), "orc");
    EXPECT_EQ(orc.getSymbol(), 'o');
    EXPECT_EQ(orc.getHealth(), 4);
    EXPECT_EQ(orc.getDamage(), 2);
    EXPECT_EQ(orc.getGold(), 25);

    std::mt19937 rng{ 42u };
    const Monster rnd{ Monster::getRandomMonster(rng) };
    EXPECT_GT(rnd.getHealth(), 0);
}

TEST(Ch24_03_CreatureMonsterRpg, FightSlimeAndKill)
{
    Player p{ "Alex" };
    Monster slime{ Monster::slime }; // 1 HP, 10 gold
    std::mt19937 rng{ 1u };
    std::istringstream in("f\n");
    std::ostringstream out;

    fightMonster(in, out, p, slime, rng);
    EXPECT_TRUE(slime.isDead());
    EXPECT_EQ(p.getLevel(), 2);
    EXPECT_EQ(p.getDamage(), 2);
    EXPECT_EQ(p.getGold(), 10);
    EXPECT_NE(out.str().find("You killed the slime."), std::string::npos);
}
