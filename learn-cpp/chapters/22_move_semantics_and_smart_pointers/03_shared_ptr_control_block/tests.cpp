#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch22_03_SharedPtrControlBlock, SingleControlBlockSharedOwnership)
{
    EXPECT_EQ(SharedItem::aliveCount(), 0);
    {
        auto [p1, p2] = createSharedPair(99);
        ASSERT_NE(p1, nullptr);
        EXPECT_EQ(p1.get(), p2.get());
        EXPECT_EQ(p1.use_count(), 2);
        EXPECT_EQ(p2.use_count(), 2);
        EXPECT_EQ(SharedItem::aliveCount(), 1);
        EXPECT_EQ(p2->value(), 99);

        p1.reset();
        EXPECT_EQ(p2.use_count(), 1);
        EXPECT_EQ(SharedItem::aliveCount(), 1);
    }
    EXPECT_EQ(SharedItem::aliveCount(), 0);
}
