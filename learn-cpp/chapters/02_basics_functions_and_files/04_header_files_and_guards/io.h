// TODO: Add a header guard (#ifndef IO_H / #define IO_H / #endif) so double
// inclusion compiles!

#ifndef IO_H
#define IO_H

#include <iosfwd>

struct AnswerBox {
  int value{};
};

int readNumber(std::istream &in, std::ostream &out);
void writeAnswer(std::ostream &out, int x);
AnswerBox makeAnswerBox(int value);
int runHeaderCalculator(std::istream &in, std::ostream &out);

#endif // !IO_H
