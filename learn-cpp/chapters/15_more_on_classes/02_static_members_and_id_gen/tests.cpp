#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch15_02_StaticMembersAndIdGen, AutoIncrementAndReset)
{
    IdItem::resetIds(1);
    EXPECT_EQ(IdItem::peekNextId(), 1);

    const IdItem first{};
    const IdItem second{};
    const IdItem third{};

    EXPECT_EQ(first.id(), 1);
    EXPECT_EQ(second.id(), 2);
    EXPECT_EQ(third.id(), 3);
    EXPECT_EQ(IdItem::peekNextId(), 4);

    IdItem::resetIds(100);
    const IdItem hundred{};
    EXPECT_EQ(hundred.id(), 100);
}
