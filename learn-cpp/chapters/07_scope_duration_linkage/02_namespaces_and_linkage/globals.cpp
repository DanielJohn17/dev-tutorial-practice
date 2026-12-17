#include "solution.hpp"

// TODO: give g_multiplier external linkage and value 10!
extern const int g_multiplier{ 0 };

namespace
{
    int secretBias()
    {
        return 5;
    }
}

int addSecretBias(int x)
{
    // TODO: return x + secretBias()
    (void)x;
    (void)secretBias();
    return 0;
}
