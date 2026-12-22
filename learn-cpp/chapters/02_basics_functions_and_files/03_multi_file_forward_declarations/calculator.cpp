#include <istream>
#include <ostream>

// TODO: Add forward declarations for readNumber and writeAnswer here
int readNumber(std::istream &in, std::ostream &out);
void writeAnswer(std::ostream &out, int x);

int runMultiFileCalculator(std::istream &in, std::ostream &out) {
  // TODO: call readNumber twice, writeAnswer with the sum, and return the sum
  int x{readNumber(in, out)};
  int y{readNumber(in, out)};

  int sum{x + y};

  writeAnswer(out, sum);

  return sum;
}
