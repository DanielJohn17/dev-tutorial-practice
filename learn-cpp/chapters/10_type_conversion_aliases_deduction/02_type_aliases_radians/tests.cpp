#include <gtest/gtest.h>
#include <type_traits>
#include "solution.hpp"

TEST(Ch10_02_TypeAliasesRadians, AliasesAreDouble)
{
    EXPECT_TRUE((std::is_same_v<Degrees, double>));
    EXPECT_TRUE((std::is_same_v<Radians, double>));
}

TEST(Ch10_02_TypeAliasesRadians, ConvertToRadians)
{
    EXPECT_NEAR(convertToRadians(0.0), 0.0, 1e-6);
    EXPECT_NEAR(convertToRadians(90.0), constants::pi / 2.0, 1e-6);
    EXPECT_NEAR(convertToRadians(180.0), constants::pi, 1e-6);
}
