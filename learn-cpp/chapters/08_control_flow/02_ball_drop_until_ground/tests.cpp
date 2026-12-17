#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch08_02_BallDropUntilGround, ZeroTowerStopsAtZeroSeconds)
{
    std::istringstream in("0\n");
    std::ostringstream out;
    simulateBallDropUntilGround(in, out);

    EXPECT_EQ(out.str(),
        "Enter the height of the tower in meters: "
        "At 0 seconds, the ball is on the ground.\n");
}

TEST(Ch08_02_BallDropUntilGround, TallTowerLoopsPastFiveSeconds)
{
    std::istringstream in("200\n");
    std::ostringstream out;
    simulateBallDropUntilGround(in, out);

    const std::string output{ out.str() };
    EXPECT_NE(output.find("At 0 seconds, the ball is at height: 200 meters\n"), std::string::npos);
    EXPECT_NE(output.find("At 5 seconds, the ball is at height: 77.5 meters\n"), std::string::npos);
    EXPECT_NE(output.find("At 6 seconds, the ball is at height: 23.6 meters\n"), std::string::npos);
    EXPECT_NE(output.find("At 7 seconds, the ball is on the ground.\n"), std::string::npos);
    EXPECT_EQ(output.find("At 8 seconds"), std::string::npos);
}
