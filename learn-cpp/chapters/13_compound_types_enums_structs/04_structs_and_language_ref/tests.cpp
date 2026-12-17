#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch13_04_StructsAndLanguageRef, FractionMultiply)
{
    const Fraction f1{ 2, 3 };
    const Fraction f2{ 3, 5 };
    const Fraction prod{ multiply(f1, f2) };
    EXPECT_EQ(prod.numerator, 6);
    EXPECT_EQ(prod.denominator, 15);

    const Fraction def{};
    EXPECT_EQ(def.numerator, 0);
    EXPECT_EQ(def.denominator, 1);
}

TEST(Ch13_04_StructsAndLanguageRef, StringEraseAndReplace)
{
    EXPECT_EQ(eraseWordFromRice("The rice is cooking"), "The king");
    EXPECT_EQ(replaceRedWithBlue("I saw a red car yesterday."), "I saw a blue car yesterday.");
}
