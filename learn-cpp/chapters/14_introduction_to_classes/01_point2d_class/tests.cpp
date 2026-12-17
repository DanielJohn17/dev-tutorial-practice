#include <gtest/gtest.h>
#include <sstream>
#include <type_traits>
#include "solution.hpp"

TEST(Ch14_01_Point2dClass, ConstructionAndPrint)
{
    const Point2d first{};
    const Point2d second{ 3.0, 4.0 };

    EXPECT_FALSE((std::is_constructible_v<Point2d, double>));

    std::ostringstream out;
    first.print(out);
    second.print(out);
    EXPECT_EQ(out.str(), "Point2d(0, 0)\nPoint2d(3, 4)\n");
}

TEST(Ch14_01_Point2dClass, DistanceTo)
{
    const Point2d first{};
    const Point2d second{ 3.0, 4.0 };
    EXPECT_DOUBLE_EQ(first.distanceTo(second), 5.0);
    EXPECT_DOUBLE_EQ(second.distanceTo(first), 5.0);
    EXPECT_DOUBLE_EQ(second.distanceTo(second), 0.0);
}
