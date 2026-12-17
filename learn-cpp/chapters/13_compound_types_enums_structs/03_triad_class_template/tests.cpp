#include <gtest/gtest.h>
#include <sstream>
#include <type_traits>
#include "solution.hpp"

TEST(Ch13_03_TriadClassTemplate, DeductionAndPrint)
{
    Triad t1{ 1, 2, 3 };
    Triad t2{ 1.2, 3.4, 5.6 };

    EXPECT_TRUE((std::is_same_v<decltype(t1), Triad<int>>));
    EXPECT_TRUE((std::is_same_v<decltype(t2), Triad<double>>));

    std::ostringstream out;
    print(out, t1);
    print(out, t2);
    EXPECT_EQ(out.str(), "[1, 2, 3][1.2, 3.4, 5.6]");
}

TEST(Ch13_03_TriadClassTemplate, AliasTemplateCoord3)
{
    Coord3<int> origin{ 0, 0, 0 };
    EXPECT_EQ(origin.first, 0);
    EXPECT_EQ(origin.third, 0);
}
