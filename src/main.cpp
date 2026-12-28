#include <ios>
#include <iostream>

#include "mathutils.h"

int main() {
  std::cout << MathUtils::gcd(14, 28) << "\n";

  std::cout << std::boolalpha;
  std::cout << MathUtils::isPrime(17) << "\n";
}