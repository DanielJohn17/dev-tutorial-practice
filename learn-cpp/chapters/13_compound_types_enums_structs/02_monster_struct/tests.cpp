#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch13_02_MonsterStruct, PrintTorgAndBlurp)
{
    const Monster torg{ MonsterType::ogre, "Torg", 145 };
    const Monster blurp{ MonsterType::slime, "Blurp", 23 };

    std::ostringstream out;
    printMonster(out, torg);
    printMonster(out, blurp);

    EXPECT_EQ(out.str(),
        "This Ogre is named Torg and has 145 health.\n"
        "This Slime is named Blurp and has 23 health.\n");
}

TEST(Ch13_02_MonsterStruct, AllMonsterTypes)
{
    EXPECT_EQ(getMonsterTypeString(MonsterType::dragon), "Dragon");
    EXPECT_EQ(getMonsterTypeString(MonsterType::orc), "Orc");
    EXPECT_EQ(getMonsterTypeString(MonsterType::giant_spider), "Giant Spider");
}
