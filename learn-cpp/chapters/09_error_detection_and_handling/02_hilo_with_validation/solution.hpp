#ifndef CH09_02_SOLUTION_HPP
#define CH09_02_SOLUTION_HPP

#include <iosfwd>
#include <random>

bool playValidatedHiLoRound(std::istream& in, std::ostream& out, int targetNumber, int minVal, int maxVal, int maxGuesses);
void playValidatedHiLoSession(std::istream& in, std::ostream& out, std::mt19937& rng,
                              int minVal = 1, int maxVal = 100, int maxGuesses = 7);

#endif
