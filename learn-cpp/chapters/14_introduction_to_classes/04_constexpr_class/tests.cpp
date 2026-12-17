#include <gtest/gtest.h>
#include "solution.hpp"

namespace
{
    constexpr int scaledArea(int w, int h, int factor)
    {
        Rectangle r{ w, h };
        r.scale(factor);
        return r.area();
    }
}

TEST(Ch14_04_ConstexprClass, CompileTimeEvaluation)
{
    constexpr Rectangle unit{};
    EXPECT_EQ(unit.width(), 1);
    EXPECT_EQ(unit.height(), 1);
    EXPECT_TRUE(unit.isSquare());

    constexpr Rectangle rect{ 4, 7 };
    EXPECT_EQ(rect.area(), 28);
    EXPECT_EQ(rect.perimeter(), 22);
    EXPECT_FALSE(rect.isSquare());

    constexpr int bigArea{ scaledArea(3, 5, 2) };
    EXPECT_EQ(bigArea, 60);
}
