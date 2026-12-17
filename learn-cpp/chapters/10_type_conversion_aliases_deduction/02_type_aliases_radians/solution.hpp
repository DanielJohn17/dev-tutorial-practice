#ifndef CH10_02_SOLUTION_HPP
#define CH10_02_SOLUTION_HPP

namespace constants
{
    inline constexpr double pi{ 3.14159 };
}

// TODO: replace `void` placeholder or add `using Degrees = double;` and `using Radians = double;`
using Degrees = double;
using Radians = double;

Radians convertToRadians(Degrees degrees);

#endif
