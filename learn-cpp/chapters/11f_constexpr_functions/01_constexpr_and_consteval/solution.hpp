#ifndef CH11F_01_SOLUTION_HPP
#define CH11F_01_SOLUTION_HPP

#include <type_traits>

constexpr int factorial(int n)
{
    // TODO: compute n! using a constexpr-compatible loop
    (void)n;
    return 0;
}

// TODO: change `constexpr` to `consteval` and return x * x * x
constexpr int compileTimeCube(int x)
{
    (void)x;
    return 0;
}

constexpr int detectEvalContext(int x)
{
    // TODO: return x * 100 if std::is_constant_evaluated(), else x
    (void)x;
    return 0;
}

#endif
