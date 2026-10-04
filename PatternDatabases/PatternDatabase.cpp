#include "PatternDatabase.h"

#include <fstream>
#include <stdexcept>

PatternDatabase::PatternDatabase(std::size_t size)
    : PatternDatabase(size, 0xFF) {
}

PatternDatabase::PatternDatabase(std::size_t size, std::uint8_t initialValue)
    : database_(size, initialValue), size_(size), numItems_(0) {
}

bool PatternDatabase::setNumMoves(std::uint32_t index, std::uint8_t numMoves) {
    const std::uint8_t oldMoves = getNumMoves(index);
    if (oldMoves == 0xF) {
        ++numItems_;
    }
    if (oldMoves > numMoves) {
        database_.set(index, numMoves);
        return true;
    }
    return false;
}

bool PatternDatabase::setNumMoves(const GenericCube &cube, std::uint8_t numMoves) {
    return setNumMoves(getDatabaseIndex(cube), numMoves);
}

std::uint8_t PatternDatabase::getNumMoves(std::uint32_t index) const {
    return database_.get(index);
}

std::uint8_t PatternDatabase::getNumMoves(const GenericCube &cube) const {
    return getNumMoves(getDatabaseIndex(cube));
}

std::size_t PatternDatabase::getSize() const {
    return size_;
}

std::size_t PatternDatabase::getNumItems() const {
    return numItems_;
}

bool PatternDatabase::isFull() const {
    return numItems_ == size_;
}

void PatternDatabase::toFile(const std::string &filePath) const {
    std::ofstream writer(filePath, std::ios::binary | std::ios::trunc);
    if (!writer) {
        throw std::runtime_error("Failed to open pattern database for writing: " + filePath);
    }
    writer.write(reinterpret_cast<const char *>(database_.data()),
                 static_cast<std::streamsize>(database_.storageSize()));
    if (!writer) {
        throw std::runtime_error("Failed to write pattern database: " + filePath);
    }
}

bool PatternDatabase::fromFile(const std::string &filePath) {
    std::ifstream reader(filePath, std::ios::binary | std::ios::ate);
    if (!reader) {
        return false;
    }
    const auto fileSize = reader.tellg();
    if (fileSize != static_cast<std::streamoff>(database_.storageSize())) {
        throw std::runtime_error("Pattern database has an unexpected size: " + filePath);
    }
    reader.seekg(0, std::ios::beg);
    reader.read(reinterpret_cast<char *>(database_.data()),
                static_cast<std::streamsize>(database_.storageSize()));
    if (!reader) {
        throw std::runtime_error("Failed to read pattern database: " + filePath);
    }
    numItems_ = size_;
    return true;
}

std::vector<std::uint8_t> PatternDatabase::inflate() const {
    std::vector<std::uint8_t> result;
    database_.inflate(result);
    return result;
}

void PatternDatabase::reset() {
    database_.reset();
    numItems_ = 0;
}
