#include <gtest/gtest.h>
#include <memory>
#include <sstream>
#include <vector>
#include "solution.hpp"

TEST(Ch25_02_ShapeHierarchyUniquePtr, PrintAndLargestRadius)
{
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(Point{ 1, 2 }, 7));
    shapes.push_back(std::make_unique<Triangle>(Point{ 1, 2 }, Point{ 3, 4 }, Point{ 5, 6 }));
    shapes.push_back(std::make_unique<Circle>(Point{ 7, 8 }, 3));

    std::ostringstream out;
    for (const auto& s : shapes)
    {
        out << *s << '\n';
    }

    EXPECT_EQ(out.str(),
        "Circle(Point(1, 2), radius 7)\n"
        "Triangle(Point(1, 2), Point(3, 4), Point(5, 6))\n"
        "Circle(Point(7, 8), radius 3)\n");
    EXPECT_EQ(getLargestRadius(shapes), 7);
}

TEST(Ch25_02_ShapeHierarchyUniquePtr, EmptyOrNoCirclesReturnsZero)
{
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Triangle>(Point{ 0, 0 }, Point{ 1, 0 }, Point{ 0, 1 }));
    EXPECT_EQ(getLargestRadius(shapes), 0);
}
