#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06O_04_BinaryDecimalConverter, ToBinary8)
{
    EXPECT_EQ(toBinary8NoBitwise(0), "0000 0000");
    EXPECT_EQ(toBinary8NoBitwise(5), "0000 0101");
    EXPECT_EQ(toBinary8NoBitwise(93), "0101 1101");
    EXPECT_EQ(toBinary8NoBitwise(148), "1001 0100");
    EXPECT_EQ(toBinary8NoBitwise(255), "1111 1111");
}

TEST(Ch06O_04_BinaryDecimalConverter, FromTwosComplement8)
{
    EXPECT_EQ(fromTwosComplement8(0b0100'1101), 77);
    EXPECT_EQ(fromTwosComplement8(0b1010'0010), -94);
    EXPECT_EQ(fromTwosComplement8(0b1111'1111), -1);
    EXPECT_EQ(fromTwosComplement8(0b1000'0000), -128);
    EXPECT_EQ(fromTwosComplement8(0b0000'0000), 0);
}
