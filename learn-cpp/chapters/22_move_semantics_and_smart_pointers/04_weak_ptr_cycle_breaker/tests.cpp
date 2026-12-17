#include <gtest/gtest.h>
#include <memory>
#include "solution.hpp"

TEST(Ch22_04_WeakPtrCycleBreaker, PartnerUpDoesNotLeak)
{
    EXPECT_EQ(Person::aliveCount(), 0);
    {
        auto lucy{ std::make_shared<Person>("Lucy") };
        {
            auto ricky{ std::make_shared<Person>("Ricky") };
            EXPECT_EQ(Person::aliveCount(), 2);
            EXPECT_TRUE(partnerUp(lucy, ricky));

            auto lucyPartner{ lucy->getPartner() };
            ASSERT_NE(lucyPartner, nullptr);
            EXPECT_EQ(lucyPartner->name(), "Ricky");
        }
        // ricky went out of scope: weak_ptr must not keep Ricky alive!
        EXPECT_EQ(Person::aliveCount(), 1);
        EXPECT_EQ(lucy->getPartner(), nullptr);
    }
    EXPECT_EQ(Person::aliveCount(), 0);
}
