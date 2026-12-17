#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch23_01_CompositionAndAggregation, CreatureComposition)
{
    Creature c{ "Gorgon", Point2D{ 4, 7 } };
    EXPECT_EQ(c.name(), "Gorgon");
    EXPECT_EQ(c.location().x(), 4);
    EXPECT_EQ(c.location().y(), 7);

    c.moveTo(10, -2);
    EXPECT_EQ(c.location().x(), 10);
    EXPECT_EQ(c.location().y(), -2);
}

TEST(Ch23_01_CompositionAndAggregation, DepartmentAggregationTeachersOutliveDept)
{
    const Teacher t1{ "Bob" };
    const Teacher t2{ "Frank" };
    const Teacher t3{ "Beth" };

    {
        Department dept{};
        dept.add(t1);
        dept.add(t2);
        dept.add(t3);
        EXPECT_EQ(dept.formatRoster(), "Department: Bob Frank Beth\n");
    }

    // Teachers still exist intact after Department is destroyed
    EXPECT_EQ(t1.getName(), "Bob");
    EXPECT_EQ(t2.getName(), "Frank");
    EXPECT_EQ(t3.getName(), "Beth");
}
