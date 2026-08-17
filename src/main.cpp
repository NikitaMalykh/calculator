#include <iostream>

#include "calculator.hpp"

int main() {
  Calculator calculator;

  std::cout << calculator.add(10, 20) << '\n';

  return 0;
}