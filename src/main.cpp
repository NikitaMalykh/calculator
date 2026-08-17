#include <iostream>

#include "calculator.hpp"

int main() {
  Calculator calculator;

  std::cout << "10 + 20 = " << calculator.add(10, 20) << '\n';
  std::cout << "20 - 10 = " << calculator.subtract(20, 10) << '\n';
  std::cout << "10 * 20 = " << calculator.multiply(10, 20) << '\n';
  std::cout << "20 / 10 = " << calculator.divide(20, 10) << '\n';

  return 0;
}