#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch06O_01_BitsetRotl, RotlWithBitset)
{
    EXPECT_EQ(rotlWithBitset(std::bitset<4>{ 0b0001 }), std::bitset<4>{ 0b0010 });
    EXPECT_EQ(rotlWithBitset(std::bitset<4>{ 0b1001 }), std::bitset<4>{ 0b0011 });
    EXPECT_EQ(rotlWithBitset(std::bitset<4>{ 0b1111 }), std::bitset<4>{ 0b1111 });
    EXPECT_EQ(rotlWithBitset(std::bitset<4>{ 0b0000 }), std::bitset<4>{ 0b0000 });
}

TEST(Ch06O_01_BitsetRotl, RotlBitwiseOnly)
{
    EXPECT_EQ(rotlBitwiseOnly(std::bitset<4>{ 0b0001 }), std::bitset<4>{ 0b0010 });
    EXPECT_EQ(rotlBitwiseOnly(std::bitset<4>{ 0b1001 }), std::bitset<4>{ 0b0011 });
    EXPECT_EQ(rotlBitwiseOnly(std::bitset<4>{ 0b1010 }), std::bitset<4>{ 0b0101 });
}
