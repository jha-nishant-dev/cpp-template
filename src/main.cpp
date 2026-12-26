#include "mathutils.h"
#include <ios>
#include <iostream>

int main() {
  std::cout << MathUtils::gcd(14, 28) << "\n";

  std::cout << std::boolalpha;
  std::cout << MathUtils::isPrime(17) << "\n";
}