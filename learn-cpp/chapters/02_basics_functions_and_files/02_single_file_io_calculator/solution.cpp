#include "solution.hpp"
#include <istream>
#include <ostream>

int readNumber(std::istream &in, std::ostream &out) {
  // TODO: prompt "Enter a number to add: " and read an int from `in`
  int x{};
  out << "Enter a number to add: ";
  in >> x;

  return x;
}

void writeAnswer(std::ostream &out, int x) {
  // TODO: print "The answer is <x>\n" to `out`
  (void)out;
  (void)x;

  out << "The answer is " << x << '\n';
}

int runSingleFileCalculator(std::istream &in, std::ostream &out) {
  // TODO: call readNumber twice, writeAnswer with the sum, and return the sum
  int x{readNumber(in, out)};
  int y{readNumber(in, out)};

  int sum{x + y};
  writeAnswer(out, sum);

  return sum;
}
