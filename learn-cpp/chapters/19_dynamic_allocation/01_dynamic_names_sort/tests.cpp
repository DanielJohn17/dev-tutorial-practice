#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch19_01_DynamicNamesSort, SortsThreeNames)
{
    std::istringstream in("3\nJason\nMark\nAlex\n");
    std::ostringstream out;
    sortDynamicNames(in, out);

    EXPECT_EQ(out.str(),
        "How many names would you like to enter? "
        "Enter name #1: "
        "Enter name #2: "
        "Enter name #3: "
        "Here is your sorted list:\n"
        "Name #1: Alex\n"
        "Name #2: Jason\n"
        "Name #3: Mark\n");
}

TEST(Ch19_01_DynamicNamesSort, HandlesZeroNames)
{
    std::istringstream in("0\n");
    std::ostringstream out;
    sortDynamicNames(in, out);
    EXPECT_NE(out.str().find("Here is your sorted list:\n"), std::string::npos);
}
