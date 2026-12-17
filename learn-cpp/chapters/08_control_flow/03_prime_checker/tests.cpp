#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch08_03_PrimeChecker, NonPrimes)
{
    EXPECT_FALSE(isPrime(-5));
    EXPECT_FALSE(isPrime(0));
    EXPECT_FALSE(isPrime(1));
    EXPECT_FALSE(isPrime(4));
    EXPECT_FALSE(isPrime(9));
    EXPECT_FALSE(isPrime(15));
    EXPECT_FALSE(isPrime(16));
    EXPECT_FALSE(isPrime(99));
}

TEST(Ch08_03_PrimeChecker, PrimesFromQuiz)
{
    EXPECT_TRUE(isPrime(2));
    EXPECT_TRUE(isPrime(3));
    EXPECT_TRUE(isPrime(5));
    EXPECT_TRUE(isPrime(7));
    EXPECT_TRUE(isPrime(11));
    EXPECT_TRUE(isPrime(13));
    EXPECT_TRUE(isPrime(17));
    EXPECT_TRUE(isPrime(19));
    EXPECT_TRUE(isPrime(97));
    EXPECT_TRUE(isPrime(13417));
}

TEST(Ch08_03_PrimeChecker, LargePrimeEfficiency)
{
    EXPECT_TRUE(isPrime(1000000007));
    EXPECT_FALSE(isPrime(1000000001)); // 7 * 11 * 13 * 19 * 52579
    EXPECT_FALSE(isPrime(1000000005));
    EXPECT_TRUE(isPrime(2147483647));
}
