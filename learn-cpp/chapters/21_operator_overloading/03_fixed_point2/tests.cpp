#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch21_03_FixedPoint2, NormalizationAndDoubleConstructor)
{
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ 34, 56 }), 34.56);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ -2, 8 }), -2.08);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ 2, -8 }), -2.08);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ -2, -8 }), -2.08);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ 0, -5 }), -0.05);

    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ 1, 104 }), 2.04);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ 1, -104 }), -2.04);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ -1, 104 }), -2.04);
    EXPECT_DOUBLE_EQ(static_cast<double>(FixedPoint2{ -1, -104 }), -2.04);

    EXPECT_EQ(FixedPoint2{ 106.9978 }, FixedPoint2(107, 0));
    EXPECT_EQ(FixedPoint2{ -106.9978 }, FixedPoint2(-107, 0));
    EXPECT_EQ(FixedPoint2{ -5.01 }, FixedPoint2(-5, -1));
}

TEST(Ch21_03_FixedPoint2, ArithmeticAndStreamOperators)
{
    EXPECT_EQ(FixedPoint2{ 0.75 } + FixedPoint2{ 1.23 }, FixedPoint2{ 1.98 });
    EXPECT_EQ(FixedPoint2{ 0.75 } + FixedPoint2{ 1.50 }, FixedPoint2{ 2.25 });
    EXPECT_EQ(FixedPoint2{ -0.75 } + FixedPoint2{ 1.23 }, FixedPoint2{ 0.48 });
    EXPECT_EQ(-FixedPoint2{ 0.75 }, FixedPoint2{ -0.75 });

    std::istringstream in("5.678\n");
    FixedPoint2 parsed{};
    in >> parsed;
    EXPECT_EQ(parsed, FixedPoint2(5, 68));

    std::ostringstream out;
    out << parsed;
    EXPECT_EQ(out.str(), "5.68");
}
