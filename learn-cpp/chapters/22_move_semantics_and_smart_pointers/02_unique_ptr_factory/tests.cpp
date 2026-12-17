#include <gtest/gtest.h>
#include <utility>
#include "solution.hpp"

TEST(Ch22_02_UniquePtrFactory, OwnershipAndCleanup)
{
    EXPECT_EQ(Resource::aliveCount(), 0);
    {
        auto res{ makeResource(15) };
        ASSERT_NE(res, nullptr);
        EXPECT_EQ(Resource::aliveCount(), 1);
        EXPECT_EQ(res->id(), 15);

        res = doubleResourceId(std::move(res));
        ASSERT_NE(res, nullptr);
        EXPECT_EQ(res->id(), 30);
        EXPECT_EQ(Resource::aliveCount(), 1);

        auto nullRes{ doubleResourceId(nullptr) };
        EXPECT_EQ(nullRes, nullptr);
    }
    EXPECT_EQ(Resource::aliveCount(), 0);
}
