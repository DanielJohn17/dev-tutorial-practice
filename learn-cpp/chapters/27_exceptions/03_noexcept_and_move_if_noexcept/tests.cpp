#include <gtest/gtest.h>
#include <utility>
#include "solution.hpp"

TEST(Ch27_03_NoexceptAndMoveIfNoexcept, MoveIfNoexceptBehavior)
{
    EXPECT_TRUE(isNothrowMoveSafeMover());
    EXPECT_FALSE(isNothrowMoveThrowingMover());

    SafeMover::resetCounts();
    SafeMover s1{};
    SafeMover s2{ std::move_if_noexcept(s1) };
    (void)s2;
    EXPECT_EQ(SafeMover::moveCount, 1);
    EXPECT_EQ(SafeMover::copyCount, 0);

    ThrowingMover::resetCounts();
    ThrowingMover t1{};
    ThrowingMover t2{ std::move_if_noexcept(t1) };
    (void)t2;
    EXPECT_EQ(ThrowingMover::copyCount, 1);
    EXPECT_EQ(ThrowingMover::moveCount, 0);
}
