#ifndef CH04_04_SOLUTION_HPP
#define CH04_04_SOLUTION_HPP

#include <iosfwd>

double calculateBallHeight(double towerHeight, int seconds);
void printBallHeight(std::ostream& out, double ballHeight, int seconds);
void simulateFiveSecondDrop(std::istream& in, std::ostream& out);

#endif
