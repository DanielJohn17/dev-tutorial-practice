#include "solution.hpp"
#include <algorithm>
#include <cstdint>

std::size_t sizeOfInt() {
  // TODO
  return sizeof(int);
}

std::size_t sizeOfDouble() {
  // TODO
  return sizeof(double);
}

std::size_t sizeOfBool() {
  // TODO
  return sizeof(bool);
}

std::int16_t clampToInt16(std::int32_t value) {
  // TODO
  return static_cast<std::int16_t>(std::clamp(value, INT16_MIN, INT16_MAX));
}

bool wouldUnsignedAddOverflow(std::uint32_t a, std::uint32_t b) {
  // TODO
  return a > UINT32_MAX - b;
}

std::uint8_t clampToByte(int value) {
  // TODO
  return static_cast<std::uint8_t>(std::clamp(value, 0, UINT8_MAX));
}
