#include "io.h"
#include "wave.h"
#include <istream>
#include <ostream>

int readNumber(std::istream &in, std::ostream &out) {
  // TODO: prompt "Enter a number to add: " and read an int
  int num{};
  out << "Enter a number to add: ";
  in >> num;

  return num;
}

void writeAnswer(std::ostream &out, int x) {
  // TODO: write "The answer is " << x << '\n'
  out << "The answer is " << x << '\n';
}

AnswerBox makeAnswerBox(int value) {
  // TODO: return an AnswerBox{ value }
  return AnswerBox{.value = value};
}

int doubleAnswer(const AnswerBox &box) {
  // TODO: return box.value * 2
  return box.value * 2;
}

int runHeaderCalculator(std::istream &in, std::ostream &out) {
  // TODO: read two numbers, print their sum via writeAnswer, and return the sum
  int x{readNumber(in, out)};
  int y{readNumber(in, out)};

  int sum{x + y};

  writeAnswer(out, sum);

  return sum;
}
