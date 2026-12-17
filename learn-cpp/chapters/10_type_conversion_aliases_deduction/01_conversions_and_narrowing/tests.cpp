#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch10_01_ConversionsAndNarrowing, ClassifyQuizInits)
{
    EXPECT_EQ(classifyQuizInit('a'), ConversionKind::none);
    EXPECT_EQ(classifyQuizInit('b'), ConversionKind::numeric_promotion);
    EXPECT_EQ(classifyQuizInit('c'), ConversionKind::narrowing_error);
    EXPECT_EQ(classifyQuizInit('d'), ConversionKind::numeric_promotion);
    EXPECT_EQ(classifyQuizInit('e'), ConversionKind::none);
    EXPECT_EQ(classifyQuizInit('f'), ConversionKind::numeric_promotion);
    EXPECT_EQ(classifyQuizInit('g'), ConversionKind::numeric_conversion);
    EXPECT_EQ(classifyQuizInit('h'), ConversionKind::numeric_conversion);
    EXPECT_EQ(classifyQuizInit('i'), ConversionKind::numeric_conversion);
    EXPECT_EQ(classifyQuizInit('j'), ConversionKind::numeric_conversion);
}

TEST(Ch10_01_ConversionsAndNarrowing, ExactDivision)
{
    EXPECT_DOUBLE_EQ(exactDivision(5, 2), 2.5);
    EXPECT_DOUBLE_EQ(exactDivision(-9, 4), -2.25);
}

TEST(Ch10_01_ConversionsAndNarrowing, FitsInInt8)
{
    EXPECT_TRUE(fitsInInt8(-128));
    EXPECT_TRUE(fitsInInt8(127));
    EXPECT_FALSE(fitsInInt8(-129));
    EXPECT_FALSE(fitsInInt8(128));
}
