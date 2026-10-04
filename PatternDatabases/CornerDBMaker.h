#ifndef RUBIKS_CUBE_SOLVER_CORNERDBMAKER_H
#define RUBIKS_CUBE_SOLVER_CORNERDBMAKER_H

#include "CornerPatternDatabase.h"

#include <cstdint>
#include <string>

class CornerDBMaker {
private:
    std::string fileName_;
    CornerPatternDatabase cornerDatabase_;

public:
    explicit CornerDBMaker(std::string fileName);
    CornerDBMaker(std::string fileName, std::uint8_t initialValue);

    bool bfsAndStore();
};

#endif
