#include "math.h"

std::uint32_t factorial(std::uint32_t n) {
    return n <= 1 ? 1 : n * factorial(n - 1);
}

std::uint32_t pick(std::uint32_t n, std::uint32_t k) {
    return factorial(n) / factorial(n - k);
}

std::uint32_t choose(std::uint32_t n, std::uint32_t k) {
    return n < k ? 0 : factorial(n) / (factorial(n - k) * factorial(k));
}
