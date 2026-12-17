#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch05_03_StringAndStringView, SumNameLengthAndAge)
{
    std::istringstream in("John Doe\n32\n");
    std::ostringstream out;

    EXPECT_EQ(sumNameLengthAndAge(in, out), 40); // 8 + 32
    EXPECT_EQ(out.str(),
        "Enter your full name: "
        "Enter your age: "
        "Your age + length of name is: 40\n");
}

TEST(Ch05_03_StringAndStringView, StripPrefix)
{
    EXPECT_EQ(stripPrefix("https://learncpp.com", "https://"), "learncpp.com");
    EXPECT_EQ(stripPrefix("learncpp.com", "https://"), "learncpp.com");
    EXPECT_EQ(stripPrefix("cpp", ""), "cpp");
}

TEST(Ch05_03_StringAndStringView, MakeGreeting)
{
    EXPECT_EQ(makeGreeting("Alex"), "Hello, Alex!");
    EXPECT_EQ(makeGreeting("world"), "Hello, world!");
}
