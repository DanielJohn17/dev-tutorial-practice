#include <iostream>
#include <string>

template <typename T> void print_temp(const T &value) {
  std::cout << "\tPrinting Value: " << value << std::endl;
}

void print(int i) { std::cout << "\tPrinting int i: " << i << std::endl; }

void print(double i) { std::cout << "\tPrinting double i: " << i << std::endl; }

void print(std::string str) {
  std::cout << "\tPrinting string str: " << str << std::endl;
}

int main(int argc, char *argv[]) {
  std::cout << "\n" << "Printing using function overloading." << std::endl;
  print(10);
  print(15.5);
  print("Daniel");

  std::cout << "\n" << "Printing using tmplate function." << std::endl;
  print_temp(10);
  print_temp(15.5);
  print_temp("Daniel");
  return 0;
}
