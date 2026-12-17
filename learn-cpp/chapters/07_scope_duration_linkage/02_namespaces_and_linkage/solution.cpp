#include "solution.hpp"

// Internal linkage in solution.cpp (must not collide with globals.cpp!)
namespace
{
    int secretBias()
    {
        return 999;
    }
}

namespace App
{
    namespace v1
    {
        int versionedScale(int x)
        {
            // TODO: return x * 2
            (void)x;
            return 0;
        }
    }

    namespace v2
    {
        int versionedScale(int x)
        {
            // TODO: return x * 3
            (void)x;
            return 0;
        }
    }
}

int multiplyByExternalGlobal(int x)
{
    // TODO: return x * g_multiplier (and make sure secretBias() here doesn't affect addSecretBias)
    (void)x;
    (void)secretBias();
    return 0;
}
