#include <gtest/gtest.h>
#include <sstream>
#include "io.h"
#include "wave.h"
#include "io.h"

TEST(Ch02_04_HeaderGuards, AnswerBoxAndDoubleAnswer)
{
    const AnswerBox box{ makeAnswerBox(21) };
    EXPECT_EQ(box.value, 21);
    EXPECT_EQ(doubleAnswer(box), 42);
}

TEST(Ch02_04_HeaderGuards, RunHeaderCalculator)
{
    std::istringstream in("30 12\n");
    std::ostringstream out;
    EXPECT_EQ(runHeaderCalculator(in, out), 42);
    EXPECT_EQ(out.str(),
        "Enter a number to add: "
        "Enter a number to add: "
        "The answer is 42\n");
}
