#include <gtest/gtest.h>
#include <string>
#include "solution.hpp"

TEST(Ch26_02_TemplateSpecialization, PrimaryBoolAndPointerSpecializations)
{
    const Storage<int> si{ 42 };
    EXPECT_EQ(si.format(), "42");

    const Storage<bool> sbTrue{ true };
    const Storage<bool> sbFalse{ false };
    EXPECT_EQ(sbTrue.format(), "true");
    EXPECT_EQ(sbFalse.format(), "false");

    int x{ 99 };
    const Storage<int*> spValid{ &x };
    const Storage<int*> spNull{ nullptr };
    EXPECT_EQ(spValid.format(), "*(99)");
    EXPECT_EQ(spNull.format(), "null");
}
