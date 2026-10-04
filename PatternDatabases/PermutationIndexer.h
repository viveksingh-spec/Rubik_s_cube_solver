#ifndef RUBIKS_CUBE_SOLVER_PERMUTATIONINDEXER_H
#define RUBIKS_CUBE_SOLVER_PERMUTATIONINDEXER_H

#include "math.h"

#include <array>
#include <bitset>
#include <cstddef>
#include <cstdint>

template <std::size_t N, std::size_t K = N>
class PermutationIndexer {
private:
    std::array<std::uint32_t, (1U << N)> onesCountLookup_{};
    std::array<std::uint32_t, K> factorials_{};

public:
    PermutationIndexer() {
        for (std::uint32_t value = 0; value < (1U << N); ++value) {
            onesCountLookup_[value] = std::bitset<N>(value).count();
        }
        for (std::uint32_t index = 0; index < K; ++index) {
            factorials_[index] = pick(static_cast<std::uint32_t>(N - 1 - index),
                                      static_cast<std::uint32_t>(K - 1 - index));
        }
    }

    std::uint32_t rank(const std::array<std::uint8_t, K> &permutation) const {
        std::array<std::uint32_t, K> lehmer{};
        std::bitset<N> seen;

        lehmer[0] = permutation[0];
        seen[N - 1 - permutation[0]] = true;

        for (std::size_t index = 1; index < K; ++index) {
            seen[N - 1 - permutation[index]] = true;
            const std::uint32_t ones =
                onesCountLookup_[seen.to_ulong() >> (N - permutation[index])];
            lehmer[index] = permutation[index] - ones;
        }

        std::uint32_t result = 0;
        for (std::size_t index = 0; index < K; ++index) {
            result += lehmer[index] * factorials_[index];
        }
        return result;
    }
};

#endif
