#include "CornerDBMaker.h"

#include "../models/RubikCube3Darray.h"

#include <queue>

CornerDBMaker::CornerDBMaker(std::string fileName)
    : fileName_(std::move(fileName)), cornerDatabase_() {
}

CornerDBMaker::CornerDBMaker(std::string fileName, std::uint8_t initialValue)
    : fileName_(std::move(fileName)), cornerDatabase_(initialValue) {
}

bool CornerDBMaker::bfsAndStore() {
    RubikCube3Darray solvedCube;
    std::queue<RubikCube3Darray> cubes;
    cubes.push(solvedCube);
    cornerDatabase_.setNumMoves(solvedCube, 0);

    int depth = 0;
    while (!cubes.empty() && depth < 9) {
        const std::size_t nodesAtDepth = cubes.size();
        ++depth;
        for (std::size_t node = 0; node < nodesAtDepth; ++node) {
            RubikCube3Darray current = cubes.front();
            cubes.pop();
            for (int move = 0; move < 18; ++move) {
                const auto currentMove = static_cast<GenericCube::MOVE>(move);
                current.move(currentMove);
                if (cornerDatabase_.getNumMoves(current) > depth) {
                    cornerDatabase_.setNumMoves(current, static_cast<std::uint8_t>(depth));
                    cubes.push(current);
                }
                current.invert(currentMove);
            }
        }
    }

    cornerDatabase_.toFile(fileName_);
    return true;
}
