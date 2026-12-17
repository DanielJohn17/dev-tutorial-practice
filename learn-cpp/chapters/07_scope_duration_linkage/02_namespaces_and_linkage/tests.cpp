#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch07_02_NamespacesAndLinkage, InlineNamespaceVersioning)
{
    EXPECT_EQ(App::v1::versionedScale(4), 8);
    EXPECT_EQ(App::v2::versionedScale(4), 12);
    EXPECT_EQ(App::versionedScale(4), 12);
}

TEST(Ch07_02_NamespacesAndLinkage, ExternalAndInternalLinkage)
{
    EXPECT_EQ(g_multiplier, 10);
    EXPECT_EQ(multiplyByExternalGlobal(7), 70);
    EXPECT_EQ(addSecretBias(10), 15);
}
