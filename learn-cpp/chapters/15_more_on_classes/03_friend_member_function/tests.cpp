#include <gtest/gtest.h>
#include <sstream>
#include "Point3d.hpp"
#include "Vector3d.hpp"

TEST(Ch15_03_FriendMemberFunction, MovePointByVector)
{
    Point3d p{ 1.0, 2.0, 3.0 };
    const Vector3d v{ 2.0, 2.0, -3.0 };

    std::ostringstream out;
    p.print(out);
    v.print(out);
    p.moveByVector(v);
    p.print(out);

    EXPECT_EQ(out.str(),
        "Point(1, 2, 3)\n"
        "Vector(2, 2, -3)\n"
        "Point(3, 4, 0)\n");
    EXPECT_DOUBLE_EQ(p.x(), 3.0);
    EXPECT_DOUBLE_EQ(p.y(), 4.0);
    EXPECT_DOUBLE_EQ(p.z(), 0.0);
}
