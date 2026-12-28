#include "mathutils.h"

#include <cstdlib>
#include <utility>

namespace MathUtils {
int gcd(int a, int b) {
  a = std::abs(a);
  b = std::abs(b);

  while (b != 0) {
    a %= b;
    std::swap(a, b);
  }

  return a;
}

bool isPrime(int n) {
  if (n < 2) {
    return false;
  }
  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

}  // namespace MathUtils