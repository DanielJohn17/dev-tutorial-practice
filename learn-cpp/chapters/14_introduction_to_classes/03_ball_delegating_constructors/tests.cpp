#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch14_03_BallDelegatingConstructors, AllFourOverloadForms)
{
    const Ball def{};
    const Ball blue{ "blue" };
    const Ball twenty{ 20.0 };
    const Ball blueTwenty{ "blue", 20.0 };

    std::ostringstream out;
    def.print(out);
    blue.print(out);
    twenty.print(out);
    blueTwenty.print(out);

    EXPECT_EQ(out.str(),
        "Ball(black, 10)\n"
        "Ball(blue, 10)\n"
        "Ball(black, 20)\n"
        "Ball(blue, 20)\n");
}
