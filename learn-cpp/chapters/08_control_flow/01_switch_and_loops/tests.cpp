#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch08_01_SwitchAndLoops, SwitchCalculate)
{
    EXPECT_EQ(switchCalculate(10, 3, '+'), 13);
    EXPECT_EQ(switchCalculate(10, 3, '-'), 7);
    EXPECT_EQ(switchCalculate(10, 3, '*'), 30);
    EXPECT_EQ(switchCalculate(10, 3, '/'), 3);
    EXPECT_EQ(switchCalculate(10, 3, '%'), 1);
    EXPECT_EQ(switchCalculate(10, 0, '/'), 0);
    EXPECT_EQ(switchCalculate(10, 0, '%'), 0);
    EXPECT_EQ(switchCalculate(10, 3, '^'), 0);
}

TEST(Ch08_01_SwitchAndLoops, SumEvenNumbers)
{
    EXPECT_EQ(sumEvenNumbers(0), 0);
    EXPECT_EQ(sumEvenNumbers(1), 0);
    EXPECT_EQ(sumEvenNumbers(10), 30);
    EXPECT_EQ(sumEvenNumbers(11), 30);
}

TEST(Ch08_01_SwitchAndLoops, SumDigits)
{
    EXPECT_EQ(sumDigits(0), 0);
    EXPECT_EQ(sumDigits(9342), 18);
    EXPECT_EQ(sumDigits(-123), 6);
}

TEST(Ch08_01_SwitchAndLoops, FizzBuzzPop)
{
    EXPECT_EQ(fizzBuzzPop(4), "4");
    EXPECT_EQ(fizzBuzzPop(3), "fizz");
    EXPECT_EQ(fizzBuzzPop(5), "buzz");
    EXPECT_EQ(fizzBuzzPop(7), "pop");
    EXPECT_EQ(fizzBuzzPop(15), "fizzbuzz");
    EXPECT_EQ(fizzBuzzPop(21), "fizzpop");
    EXPECT_EQ(fizzBuzzPop(105), "fizzbuzzpop");
}
