#include <gtest/gtest.h>
#include <type_traits>
#include <utility>
#include "solution.hpp"

namespace
{
    struct Tracked
    {
        static inline int alive{ 0 };
        int val{};
        explicit Tracked(int v) : val{ v } { ++alive; }
        ~Tracked() { --alive; }
    };
}

TEST(Ch22_01_MoveOnlyAutoPtr, MoveOnlySemanticsAndLifetime)
{
    EXPECT_FALSE(std::is_copy_constructible_v<AutoPtr<Tracked>>);
    EXPECT_FALSE(std::is_copy_assignable_v<AutoPtr<Tracked>>);
    EXPECT_TRUE(std::is_move_constructible_v<AutoPtr<Tracked>>);
    EXPECT_TRUE(std::is_move_assignable_v<AutoPtr<Tracked>>);

    {
        AutoPtr<Tracked> p1{ new Tracked{ 42 } };
        EXPECT_EQ(Tracked::alive, 1);
        EXPECT_EQ(p1->val, 42);

        AutoPtr<Tracked> p2{ std::move(p1) };
        EXPECT_TRUE(p1.isNull());
        EXPECT_FALSE(p2.isNull());
        EXPECT_EQ((*p2).val, 42);
        EXPECT_EQ(Tracked::alive, 1);

        AutoPtr<Tracked> p3{ new Tracked{ 99 } };
        EXPECT_EQ(Tracked::alive, 2);
        p3 = std::move(p2); // deletes 99, takes 42
        EXPECT_EQ(Tracked::alive, 1);
        EXPECT_TRUE(p2.isNull());
        EXPECT_EQ(p3->val, 42);

        swapViaMove(p1, p3);
        EXPECT_FALSE(p1.isNull());
        EXPECT_TRUE(p3.isNull());
    }
    EXPECT_EQ(Tracked::alive, 0);
}
