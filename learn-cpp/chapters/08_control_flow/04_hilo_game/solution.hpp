#ifndef CH08_04_SOLUTION_HPP
#define CH08_04_SOLUTION_HPP

#include <iosfwd>
#include <random>

bool playHiLoRound(std::istream& in, std::ostream& out, int targetNumber, int minVal, int maxVal, int maxGuesses);
void playHiLoSession(std::istream& in, std::ostream& out, std::mt19937& rng,
                     int minVal = 1, int maxVal = 100, int maxGuesses = 7);

#endif
