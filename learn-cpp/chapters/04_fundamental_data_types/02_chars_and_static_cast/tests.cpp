#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch04_02_CharsAndStaticCast, CharConversions)
{
    EXPECT_EQ(charToAscii('a'), 97);
    EXPECT_EQ(charToAscii('A'), 65);
    EXPECT_EQ(charToAscii('0'), 48);

    EXPECT_EQ(asciiToChar(97), 'a');
    EXPECT_EQ(asciiToChar(65), 'A');
    EXPECT_EQ(asciiToChar(48), '0');
}

TEST(Ch04_02_CharsAndStaticCast, DescribeChar)
{
    EXPECT_EQ(describeChar('a'), "You entered 'a', which has ASCII code 97.");
    EXPECT_EQ(describeChar('Z'), "You entered 'Z', which has ASCII code 90.");
}

TEST(Ch04_02_CharsAndStaticCast, TruncateDouble)
{
    EXPECT_EQ(truncateDouble(5.9), 5);
    EXPECT_EQ(truncateDouble(-5.9), -5);
    EXPECT_EQ(truncateDouble(0.0), 0);
}
