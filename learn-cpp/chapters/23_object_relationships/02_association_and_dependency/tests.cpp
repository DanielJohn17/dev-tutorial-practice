#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch23_02_AssociationAndDependency, DoctorPatientBidirectional)
{
    Patient dave{ "Dave" };
    Patient frank{ "Frank" };
    Doctor james{ "James" };
    Doctor scott{ "Scott" };

    james.addPatient(dave);
    scott.addPatient(dave);
    scott.addPatient(frank);

    ASSERT_EQ(dave.getDoctors().size(), 2u);
    EXPECT_EQ(dave.getDoctors()[0].get().getName(), "James");
    EXPECT_EQ(dave.getDoctors()[1].get().getName(), "Scott");

    ASSERT_EQ(scott.getPatients().size(), 2u);
    EXPECT_EQ(scott.getPatients()[0].get().getName(), "Dave");
    EXPECT_EQ(scott.getPatients()[1].get().getName(), "Frank");
}

TEST(Ch23_02_AssociationAndDependency, DependencyTranslatePoint)
{
    const Point3D p{ 1.0, 2.0, 3.0 };
    const Vector3D v{ 4.0, -1.0, 2.5 };
    const Point3D moved{ translatePoint(p, v) };
    EXPECT_DOUBLE_EQ(moved.x, 5.0);
    EXPECT_DOUBLE_EQ(moved.y, 1.0);
    EXPECT_DOUBLE_EQ(moved.z, 5.5);
}
