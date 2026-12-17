#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch21_01_AverageClass, QuizSequenceAndChaining)
{
    auto formatAvg = [](const Average& a) {
        std::ostringstream oss;
        oss << a;
        return oss.str();
    };

    Average avg{};
    EXPECT_EQ(formatAvg(avg), "0");

    avg += 4;
    EXPECT_EQ(formatAvg(avg), "4");

    avg += 8;
    EXPECT_EQ(formatAvg(avg), "6");

    avg += 24;
    EXPECT_EQ(formatAvg(avg), "12");

    avg += -10;
    EXPECT_EQ(formatAvg(avg), "6.5");

    (avg += 6) += 10;
    EXPECT_EQ(formatAvg(avg), "7");

    Average copy{ avg };
    EXPECT_EQ(formatAvg(copy), "7");
}
