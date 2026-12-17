#include <gtest/gtest.h>
#include "solution.hpp"

template <typename T>
concept CanCallSecretDouble = requires(const T& obj) { obj.getSecretDouble(); };

TEST(Ch24_02_InheritedAccessAndHiding, ConstructionAndIdentify)
{
    const Base b{ 10 };
    const Derived d{ 20 };
    const MultiDerived m{ 30 };

    EXPECT_EQ(b.getValue(), 10);
    EXPECT_EQ(b.identify(), "Base");

    EXPECT_EQ(d.getValue(), 20);
    EXPECT_EQ(d.identify(), "Base->Derived");
    EXPECT_EQ(d.sumWithBase(5), 25);
    EXPECT_EQ(d.getSecretDouble(), 40); // elevated to public via `using Base::getSecretDouble;`

    EXPECT_EQ(m.identify(), "Base->Derived->MultiDerived");
    EXPECT_EQ(m.getSecretDouble(), 60);

    // Ensure Base::getSecretDouble remains non-public on Base
    EXPECT_FALSE(CanCallSecretDouble<Base>);
    EXPECT_TRUE(CanCallSecretDouble<Derived>);
}
