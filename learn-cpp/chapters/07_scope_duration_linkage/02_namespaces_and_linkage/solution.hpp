#ifndef CH07_02_SOLUTION_HPP
#define CH07_02_SOLUTION_HPP

extern const int g_multiplier;

namespace App
{
    namespace v1
    {
        int versionedScale(int x);
    }

    // TODO: change `namespace v2` to `inline namespace v2`
    namespace v2
    {
        int versionedScale(int x);
    }
}

int multiplyByExternalGlobal(int x);
int addSecretBias(int x);

#endif
