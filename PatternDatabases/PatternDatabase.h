#ifndef RUBIKS_CUBE_SOLVER_PATTERNDATABASE_H
#define RUBIKS_CUBE_SOLVER_PATTERNDATABASE_H

#include "NibbleArray.h"

#include "../models/GenericCube.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

class PatternDatabase {
private:
    NibbleArray database_;
    std::size_t size_;
    std::size_t numItems_;

protected:
    explicit PatternDatabase(std::size_t size);
    PatternDatabase(std::size_t size, std::uint8_t initialValue);

public:
    virtual ~PatternDatabase() = default;

    virtual std::uint32_t getDatabaseIndex(const GenericCube &cube) const = 0;
    bool setNumMoves(const GenericCube &cube, std::uint8_t numMoves);
    bool setNumMoves(std::uint32_t index, std::uint8_t numMoves);
    std::uint8_t getNumMoves(const GenericCube &cube) const;
    std::uint8_t getNumMoves(std::uint32_t index) const;

    std::size_t getSize() const;
    std::size_t getNumItems() const;
    bool isFull() const;

    void toFile(const std::string &filePath) const;
    bool fromFile(const std::string &filePath);
    std::vector<std::uint8_t> inflate() const;
    void reset();
};

#endif
