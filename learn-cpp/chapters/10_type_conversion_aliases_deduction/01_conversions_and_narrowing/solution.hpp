#ifndef CH10_01_SOLUTION_HPP
#define CH10_01_SOLUTION_HPP

enum class ConversionKind
{
    none,
    numeric_promotion,
    numeric_conversion,
    narrowing_error,
};

ConversionKind classifyQuizInit(char questionLetter);
double exactDivision(int numerator, int denominator);
bool fitsInInt8(int value);

#endif
