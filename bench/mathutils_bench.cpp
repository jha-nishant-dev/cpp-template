#include "mathutils.h"
#include <benchmark/benchmark.h>

static void BM_isPrime(benchmark::State &state) {
  const int n = static_cast<int>(state.range(0));
  for (auto _ : state)
    benchmark::DoNotOptimize(MathUtils::isPrime(n));
}
BENCHMARK(BM_isPrime)->Arg(97)->Arg(10'007)->Arg(1'000'003)->Arg(999'999'937);

static void BM_gcd(benchmark::State &state) {
  const int a = static_cast<int>(state.range(0));
  const int b = static_cast<int>(state.range(1));
  for (auto _ : state)
    benchmark::DoNotOptimize(MathUtils::gcd(a, b));
}
BENCHMARK(BM_gcd)
    ->Args({1'836'311'903, 1'134'903'170})
    ->Args({1'000'000'000, 999'999'999});
