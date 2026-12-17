#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch28_02_StreamValidationPatterns, NameAndPhoneValidation)
{
    EXPECT_TRUE(isValidName("Alex Mercer"));
    EXPECT_FALSE(isValidName(""));
    EXPECT_FALSE(isValidName("Alex3"));
    EXPECT_FALSE(isValidName("Alex_Mercer"));

    EXPECT_TRUE(isValidPhoneNumber("(555) 123-4567"));
    EXPECT_FALSE(isValidPhoneNumber("555-123-4567"));
    EXPECT_FALSE(isValidPhoneNumber("(555) 123-45678"));
    EXPECT_FALSE(isValidPhoneNumber("(55a) 123-4567"));
}

TEST(Ch28_02_StreamValidationPatterns, StrictIntWithFromChars)
{
    EXPECT_EQ(parseStrictInt("42"), 42);
    EXPECT_EQ(parseStrictInt("-109"), -109);
    EXPECT_FALSE(parseStrictInt("").has_value());
    EXPECT_FALSE(parseStrictInt("42abc").has_value());
    EXPECT_FALSE(parseStrictInt(" 42").has_value());
}
