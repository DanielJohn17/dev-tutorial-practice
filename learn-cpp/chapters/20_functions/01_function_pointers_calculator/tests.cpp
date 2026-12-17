#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch20_01_FunctionPointersCalculator, DispatcherAndEvaluate)
{
    auto fnAdd{ getArithmeticFunction('+') };
    ASSERT_TRUE(static_cast<bool>(fnAdd));
    EXPECT_EQ(fnAdd(8, 3), 11);

    EXPECT_FALSE(static_cast<bool>(getArithmeticFunction('%')));

    EXPECT_EQ(evaluate(10, 4, '-'), 6);
    EXPECT_EQ(evaluate(10, 4, '*'), 40);
    EXPECT_EQ(evaluate(10, 3, '/'), 3);
    EXPECT_FALSE(evaluate(10, 0, '/').has_value());
    EXPECT_FALSE(evaluate(10, 3, '^').has_value());
}
