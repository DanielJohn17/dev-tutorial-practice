#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch02_02_SingleFileIO, ReadNumberPromptsAndReads)
{
    std::istringstream in("42\n");
    std::ostringstream out;

    EXPECT_EQ(readNumber(in, out), 42);
    EXPECT_EQ(out.str(), "Enter a number to add: ");
}

TEST(Ch02_02_SingleFileIO, WriteAnswerFormatsOutput)
{
    std::ostringstream out;
    writeAnswer(out, -15);
    EXPECT_EQ(out.str(), "The answer is -15\n");
}

TEST(Ch02_02_SingleFileIO, RunSingleFileCalculator)
{
    std::istringstream in("12 8\n");
    std::ostringstream out;

    EXPECT_EQ(runSingleFileCalculator(in, out), 20);
    EXPECT_EQ(out.str(),
        "Enter a number to add: "
        "Enter a number to add: "
        "The answer is 20\n");
}
