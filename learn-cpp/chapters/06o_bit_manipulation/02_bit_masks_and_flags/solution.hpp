#ifndef CH06O_02_SOLUTION_HPP
#define CH06O_02_SOLUTION_HPP

#include <cstdint>

namespace ArticleFlags
{
    inline constexpr std::uint8_t option_viewed{ 0x01 };
    inline constexpr std::uint8_t option_edited{ 0x02 };
    inline constexpr std::uint8_t option_favorited{ 0x04 };
    inline constexpr std::uint8_t option_shared{ 0x08 };
    inline constexpr std::uint8_t option_deleted{ 0x10 };
}

bool isFlagSet(std::uint8_t flags, std::uint8_t mask);
std::uint8_t setFlags(std::uint8_t flags, std::uint8_t mask);
std::uint8_t clearFlags(std::uint8_t flags, std::uint8_t mask);
std::uint8_t toggleFlags(std::uint8_t flags, std::uint8_t mask);
std::uint8_t applyArticleQuizSteps(std::uint8_t initialFlags);

#endif
