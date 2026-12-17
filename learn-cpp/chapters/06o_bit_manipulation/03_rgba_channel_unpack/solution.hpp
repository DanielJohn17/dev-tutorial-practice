#ifndef CH06O_03_SOLUTION_HPP
#define CH06O_03_SOLUTION_HPP

#include <cstdint>

struct RgbaColor
{
    std::uint8_t red{};
    std::uint8_t green{};
    std::uint8_t blue{};
    std::uint8_t alpha{};
};

RgbaColor unpackRgba(std::uint32_t pixel);
std::uint32_t packRgba(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a);

#endif
