#include <gtest/gtest.h>
#include <sstream>
#include <type_traits>
#include "solution.hpp"

TEST(Ch14_02_FractionClassExplicit, ExplicitPreventsImplicitIntConversion)
{
    EXPECT_FALSE((std::is_convertible_v<int, Fraction>));
    EXPECT_TRUE((std::is_constructible_v<Fraction, int>));
    EXPECT_TRUE((std::is_constructible_v<Fraction, int, int>));
}

TEST(Ch14_02_FractionClassExplicit, MultiplyAndPrint)
{
    const Fraction def{};
    EXPECT_EQ(def.numerator(), 0);
    EXPECT_EQ(def.denominator(), 1);

    const Fraction f1{ 2, 3 };
    const Fraction f2{ 4, 5 };
    const Fraction prod{ f1.multiply(f2) };

    EXPECT_EQ(prod.numerator(), 8);
    EXPECT_EQ(prod.denominator(), 15);

    std::ostringstream out;
    prod.print(out);
    EXPECT_EQ(out.str(), "8/15\n");
}
