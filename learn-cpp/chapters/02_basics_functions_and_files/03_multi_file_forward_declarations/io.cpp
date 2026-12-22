#include <istream>
#include <ostream>

int readNumber(std::istream &in, std::ostream &out) {
  // TODO: prompt "Enter a number to add: " and read an int from `in`
  int num{0};

  out << "Enter a number to add: ";
  in >> num;

  return num;
}

void writeAnswer(std::ostream &out, int x) {
  // TODO: print "The answer is <x>\n" to `out`
  out << "The answer is " << x << '\n';
}
