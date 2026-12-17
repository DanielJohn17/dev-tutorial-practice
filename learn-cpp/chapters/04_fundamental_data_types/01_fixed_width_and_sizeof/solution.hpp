#ifndef CH04_01_SOLUTION_HPP
#define CH04_01_SOLUTION_HPP

#include <cstddef>
#include <cstdint>

std::size_t sizeOfInt();
std::size_t sizeOfDouble();
std::size_t sizeOfBool();
std::int16_t clampToInt16(std::int32_t value);
bool wouldUnsignedAddOverflow(std::uint32_t a, std::uint32_t b);
std::uint8_t clampToByte(int value);

#endif
