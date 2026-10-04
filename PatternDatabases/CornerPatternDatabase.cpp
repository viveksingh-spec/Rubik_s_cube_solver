#include "CornerPatternDatabase.h"

#include <array>

namespace {
constexpr std::size_t kCornerPermutationCount = 40320;
constexpr std::size_t kCornerOrientationCount = 2187;
constexpr std::size_t kDatabaseSize =
    kCornerPermutationCount * kCornerOrientationCount;
}

CornerPatternDatabase::CornerPatternDatabase()
    : PatternDatabase(kDatabaseSize) {
}

CornerPatternDatabase::CornerPatternDatabase(std::uint8_t initialValue)
    : PatternDatabase(kDatabaseSize, initialValue) {
}

std::uint32_t CornerPatternDatabase::getDatabaseIndex(const GenericCube &cube) const {
    const std::array<std::uint8_t, 8> cornerPermutation = {
        cube.getCornerIndex(0), cube.getCornerIndex(1),
        cube.getCornerIndex(2), cube.getCornerIndex(3),
        cube.getCornerIndex(4), cube.getCornerIndex(5),
        cube.getCornerIndex(6), cube.getCornerIndex(7)};
    const std::uint32_t rank = permutationIndexer_.rank(cornerPermutation);

    const std::array<std::uint8_t, 7> cornerOrientations = {
        cube.getCornerOrientation(0), cube.getCornerOrientation(1),
        cube.getCornerOrientation(2), cube.getCornerOrientation(3),
        cube.getCornerOrientation(4), cube.getCornerOrientation(5),
        cube.getCornerOrientation(6)};

    std::uint32_t orientation = 0;
    for (std::uint8_t value : cornerOrientations) {
        orientation = orientation * 3 + value;
    }
    return rank * kCornerOrientationCount + orientation;
}
