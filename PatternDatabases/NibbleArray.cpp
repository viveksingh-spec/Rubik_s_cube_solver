#include "NibbleArray.h"

#include <algorithm>
#include <cassert>

NibbleArray::NibbleArray(std::size_t size, std::uint8_t value)
    : size_(size), data_((size + 1) / 2, value) {
}

std::uint8_t NibbleArray::get(std::size_t position) const {
    assert(position < size_);
    const std::uint8_t value = data_.at(position / 2);
    return position % 2 == 0 ? static_cast<std::uint8_t>(value >> 4)
                             : static_cast<std::uint8_t>(value & 0x0F);
}

void NibbleArray::set(std::size_t position, std::uint8_t value) {
    assert(position < size_);
    std::uint8_t &stored = data_.at(position / 2);
    if (position % 2 == 0) {
        stored = static_cast<std::uint8_t>((stored & 0x0F) | ((value & 0x0F) << 4));
    } else {
        stored = static_cast<std::uint8_t>((stored & 0xF0) | (value & 0x0F));
    }
}

std::uint8_t *NibbleArray::data() {
    return data_.data();
}

const std::uint8_t *NibbleArray::data() const {
    return data_.data();
}

std::size_t NibbleArray::storageSize() const {
    return data_.size();
}

void NibbleArray::inflate(std::vector<std::uint8_t> &destination) const {
    destination.reserve(destination.size() + size_);
    for (std::size_t position = 0; position < size_; ++position) {
        destination.push_back(get(position));
    }
}

void NibbleArray::reset(std::uint8_t value) {
    std::fill(data_.begin(), data_.end(), value);
}
