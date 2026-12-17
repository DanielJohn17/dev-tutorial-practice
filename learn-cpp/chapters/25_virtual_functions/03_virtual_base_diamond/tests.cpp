#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch25_03_VirtualBaseDiamond, SingleSharedBaseConstruction)
{
    PoweredDevice::resetCount();
    const Copier copier{ 1, 2, 240 };

    EXPECT_EQ(PoweredDevice::constructionCount(), 1);
    EXPECT_EQ(copier.scannerId(), 1);
    EXPECT_EQ(copier.printerId(), 2);
    EXPECT_EQ(copier.power(), 240);
}
