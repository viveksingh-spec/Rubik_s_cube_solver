#ifndef RUBIKS_CUBE_SOLVER_CORNERPATTERNDATABASE_H
#define RUBIKS_CUBE_SOLVER_CORNERPATTERNDATABASE_H

#include "PatternDatabase.h"
#include "PermutationIndexer.h"

#include <cstdint>

class CornerPatternDatabase : public PatternDatabase {
private:
    PermutationIndexer<8> permutationIndexer_;

public:
    CornerPatternDatabase();
    explicit CornerPatternDatabase(std::uint8_t initialValue);

    std::uint32_t getDatabaseIndex(const GenericCube &cube) const override;
};

#endif
