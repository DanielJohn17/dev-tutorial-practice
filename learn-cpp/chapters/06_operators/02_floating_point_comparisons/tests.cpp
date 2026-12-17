#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06_02_FloatingPointComparisons, RelativeNearNonZero)
{
    constexpr double a{ 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 };
    EXPECT_TRUE(approximatelyEqualRel(a, 1.0, 1e-8));
    EXPECT_FALSE(approximatelyEqualRel(a - 1.0, 0.0, 1e-8));
}

TEST(Ch06_02_FloatingPointComparisons, AbsRelNearZeroAndLarge)
{
    constexpr double a{ 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 };
    EXPECT_TRUE(approximatelyEqualAbsRel(a - 1.0, 0.0, 1e-12, 1e-8));
    EXPECT_TRUE(approximatelyEqualAbsRel(1000000.0, 1000000.0001, 1e-12, 1e-8));
    EXPECT_FALSE(approximatelyEqualAbsRel(1.0, 1.01, 1e-12, 1e-8));
}
