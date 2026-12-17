#include <gtest/gtest.h>
#include <random>
#include <sstream>
#include "solution.hpp"

TEST(Ch15_04_MonsterGenerator, PrintAliveAndDead)
{
    const Monster skeleton{ Monster::skeleton, "Bones", "*rattle*", 4 };
    const Monster vampire{ Monster::vampire, "Nibblez", "*hiss*", 0 };

    std::ostringstream out;
    skeleton.print(out);
    vampire.print(out);

    EXPECT_EQ(out.str(),
        "Bones the skeleton has 4 hit points and says *rattle*.\n"
        "Nibblez the vampire is dead.\n");
}

TEST(Ch15_04_MonsterGenerator, GeneratorProducesValidRandomMonsters)
{
    std::mt19937 rng{ 12345u };
    for (int i{ 0 }; i < 20; ++i)
    {
        const Monster m{ MonsterGenerator::generate(rng) };
        EXPECT_NE(m.getTypeString(), "???");
        EXPECT_GE(m.hitPoints(), 1);
        EXPECT_LE(m.hitPoints(), 100);
        EXPECT_FALSE(m.name().empty());
        EXPECT_FALSE(m.roar().empty());
    }
    EXPECT_NE(MonsterGenerator::getName(0), "???");
    EXPECT_NE(MonsterGenerator::getRoar(5), "???");
}
