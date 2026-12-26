#include "mathutils.h"
#include <gtest/gtest.h>

TEST(GcdTest, ReturnsZeroWhenBothInputsAreZero) {
  EXPECT_EQ(MathUtils::gcd(0, 0), 0);
}

TEST(GcdTest, ReturnsOtherInputWhenOneIsZero) {
  EXPECT_EQ(MathUtils::gcd(0, 10), 10);
  EXPECT_EQ(MathUtils::gcd(10, 0), 10);
}

TEST(GcdTest, ReturnsGcdOfTwoPositives) {
  EXPECT_EQ(MathUtils::gcd(18, 48), 6);
  EXPECT_EQ(MathUtils::gcd(48, 18), 6);
}

TEST(GcdTest, ReturnsPositiveResultForNegativeInputs) {
  EXPECT_EQ(MathUtils::gcd(-18, 48), 6);
  EXPECT_EQ(MathUtils::gcd(18, -48), 6);
  EXPECT_EQ(MathUtils::gcd(-18, -48), 6);
}

TEST(IsPrimeTest, ReturnsFalseForNumbersBelowTwo) {
  EXPECT_FALSE(MathUtils::isPrime(-1));
  EXPECT_FALSE(MathUtils::isPrime(0));
  EXPECT_FALSE(MathUtils::isPrime(1));
}

TEST(IsPrimeTest, ReturnsTrueForPrimes) {
  EXPECT_TRUE(MathUtils::isPrime(2));
  EXPECT_TRUE(MathUtils::isPrime(13));
  EXPECT_TRUE(MathUtils::isPrime(17));
}

TEST(IsPrimeTest, ReturnsFalseForComposites) {
  EXPECT_FALSE(MathUtils::isPrime(4));
  EXPECT_FALSE(MathUtils::isPrime(6));
  EXPECT_FALSE(MathUtils::isPrime(33));
}

TEST(IsPrimeTest, ReturnsFalseForSquaresOfPrimes) {
  EXPECT_FALSE(MathUtils::isPrime(9));
  EXPECT_FALSE(MathUtils::isPrime(25));
  EXPECT_FALSE(MathUtils::isPrime(49));
}