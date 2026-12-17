#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch11F_02_ConstexprBallDrop, EvaluatesAtCompileTime)
{
    constexpr double h0{ calculateBallHeight(100.0, 0) };
    constexpr double h1{ calculateBallHeight(100.0, 1) };
    constexpr double h5{ calculateBallHeight(100.0, 5) };
    EXPECT_DOUBLE_EQ(h0, 100.0);
    EXPECT_NEAR(h1, 95.1, 1e-9);
    EXPECT_DOUBLE_EQ(h5, 0.0);
}

TEST(Ch11F_02_ConstexprBallDrop, SimulateDrop)
{
    std::istringstream in("100\n");
    std::ostringstream out;
    simulateConstexprBallDrop(in, out);

    EXPECT_EQ(out.str(),
        "Enter the height of the tower in meters: "
        "At 0 seconds, the ball is at height: 100 meters\n"
        "At 1 seconds, the ball is at height: 95.1 meters\n"
        "At 2 seconds, the ball is at height: 80.4 meters\n"
        "At 3 seconds, the ball is at height: 55.9 meters\n"
        "At 4 seconds, the ball is at height: 21.6 meters\n"
        "At 5 seconds, the ball is on the ground.\n");
}
