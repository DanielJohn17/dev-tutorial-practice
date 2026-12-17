#ifndef CH11_04_SOLUTION_HPP
#define CH11_04_SOLUTION_HPP

template <int N>
constexpr int factorial()
{
    static_assert(N >= 0, "N must be non-negative");
    // TODO
    return 0;
}

template <int Min, int Max>
constexpr bool inRange(int value)
{
    // TODO
    (void)value;
    return false;
}

template <typename T>
int templateCallCount(T)
{
    // TODO: increment and return a static local counter
    return 0;
}

#endif
