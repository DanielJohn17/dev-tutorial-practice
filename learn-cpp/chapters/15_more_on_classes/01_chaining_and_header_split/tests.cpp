#include <gtest/gtest.h>
#include "Calc.hpp"

TEST(Ch15_01_ChainingAndHeaderSplit, ChainingAndReset)
{
    Calc calc{};
    EXPECT_EQ(calc.getValue(), 0);

    calc.add(5).sub(3).mult(4);
    EXPECT_EQ(calc.getValue(), 8);

    calc.reset();
    EXPECT_EQ(calc.getValue(), 0);

    Calc seeded{ 10 };
    EXPECT_EQ(seeded.sub(2).mult(3).getValue(), 24);
}
