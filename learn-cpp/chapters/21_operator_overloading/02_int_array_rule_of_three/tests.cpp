#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

namespace
{
    IntArray fillArray()
    {
        IntArray a(5);
        a[0] = 5;
        a[1] = 8;
        a[2] = 2;
        a[3] = 3;
        a[4] = 6;
        return a;
    }
}

TEST(Ch21_02_IntArrayRuleOfThree, DeepCopyAndAssignment)
{
    IntArray a{ fillArray() };
    EXPECT_EQ(a.size(), 5);

    std::ostringstream ossA;
    ossA << a;
    EXPECT_EQ(ossA.str(), "5 8 2 3 6");

    auto& ref{ a };
    a = ref; // self-assignment must be safe!

    IntArray b(1);
    b = a;
    a[4] = 7;

    std::ostringstream ossB;
    ossB << b;
    EXPECT_EQ(ossB.str(), "5 8 2 3 6");
    EXPECT_EQ(a[4], 7);
}
