#ifndef CH11F_02_SOLUTION_HPP
#define CH11F_02_SOLUTION_HPP

#include <iosfwd>

constexpr double calculateBallHeight(double towerHeight, int seconds)
{
    // TODO: compute height at `seconds` with constexpr gravity = 9.8, clamped >= 0.0
    (void)towerHeight;
    (void)seconds;
    return 0.0;
}

void printBallHeight(std::ostream& out, double ballHeight, int seconds);
void simulateConstexprBallDrop(std::istream& in, std::ostream& out);

#endif
