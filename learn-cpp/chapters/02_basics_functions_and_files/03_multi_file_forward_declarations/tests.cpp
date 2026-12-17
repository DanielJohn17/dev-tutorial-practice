#include <gtest/gtest.h>
#include <sstream>

int readNumber(std::istream& in, std::ostream& out);
void writeAnswer(std::ostream& out, int x);
int runMultiFileCalculator(std::istream& in, std::ostream& out);

TEST(Ch02_03_MultiFileForwardDecl, IoFunctionsLinkAcrossFiles)
{
    std::istringstream in("19\n");
    std::ostringstream out;
    EXPECT_EQ(readNumber(in, out), 19);
    EXPECT_EQ(out.str(), "Enter a number to add: ");

    std::ostringstream ansOut;
    writeAnswer(ansOut, 19);
    EXPECT_EQ(ansOut.str(), "The answer is 19\n");
}

TEST(Ch02_03_MultiFileForwardDecl, CalculatorAddsAcrossTranslationUnits)
{
    std::istringstream in("-5 17\n");
    std::ostringstream out;
    EXPECT_EQ(runMultiFileCalculator(in, out), 12);
    EXPECT_EQ(out.str(),
        "Enter a number to add: "
        "Enter a number to add: "
        "The answer is 12\n");
}
