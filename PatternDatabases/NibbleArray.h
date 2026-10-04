#ifndef RUBIKS_CUBE_SOLVER_NIBBLEARRAY_H
#define RUBIKS_CUBE_SOLVER_NIBBLEARRAY_H

#include <cstddef>
#include <cstdint>
#include <vector>

class NibbleArray {
private:
    std::size_t size_;
    std::vector<std::uint8_t> data_;

public:
    explicit NibbleArray(std::size_t size, std::uint8_t value = 0xFF);

    std::uint8_t get(std::size_t position) const;
    void set(std::size_t position, std::uint8_t value);

    std::uint8_t *data();
    const std::uint8_t *data() const;
    std::size_t storageSize() const;

    void inflate(std::vector<std::uint8_t> &destination) const;
    void reset(std::uint8_t value = 0xFF);
};

#endif
