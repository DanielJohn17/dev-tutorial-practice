#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch05_04_ComparePeopleAges, SecondPersonOlder)
{
    std::istringstream in("John Bacon\n37\nDavid Jenkins\n44\n");
    std::ostringstream out;
    compareTwoPeople(in, out);

    EXPECT_EQ(out.str(),
        "Enter the name of person #1: "
        "Enter the age of John Bacon: "
        "Enter the name of person #2: "
        "Enter the age of David Jenkins: "
        "David Jenkins (age 44) is older than John Bacon (age 37).\n");
}

TEST(Ch05_04_ComparePeopleAges, FirstPersonOlder)
{
    std::istringstream in("Alice\n50\nBob\n25\n");
    std::ostringstream out;
    compareTwoPeople(in, out);

    EXPECT_NE(out.str().find("Alice (age 50) is older than Bob (age 25).\n"), std::string::npos);
}

TEST(Ch05_04_ComparePeopleAges, EqualAges)
{
    std::istringstream in("Alice\n30\nBob\n30\n");
    std::ostringstream out;
    compareTwoPeople(in, out);

    EXPECT_NE(out.str().find("Alice (age 30) is the same age as Bob (age 30).\n"), std::string::npos);
}
