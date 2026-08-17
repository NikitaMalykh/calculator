#include "calculator.hpp"

#include <cassert>
#include <cmath>
#include <stdexcept>

int main() {
  Calculator calculator;

  assert(calculator.add(2, 3) == 5);
  assert(calculator.add(-2, 3) == 1);

  assert(calculator.subtract(5, 3) == 2);
  assert(calculator.subtract(3, 5) == -2);

  assert(calculator.multiply(4, 5) == 20);
  assert(calculator.multiply(-4, 5) == -20);

  assert(std::abs(calculator.divide(10, 2) - 5.0) < 1e-9);
  assert(std::abs(calculator.divide(5, 2) - 2.5) < 1e-9);

  bool exception_thrown = false;

  try {
    calculator.divide(10, 0);
  } catch (const std::invalid_argument&) {
    exception_thrown = true;
  }

  assert(exception_thrown);

  return 0;
}