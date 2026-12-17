#include <gtest/gtest.h>
#include <type_traits>
#include "solution.hpp"

TEST(Ch24_01_FruitInheritance, HierarchyAndProperties)
{
    EXPECT_TRUE((std::is_base_of_v<Fruit, Apple>));
    EXPECT_TRUE((std::is_base_of_v<Fruit, Banana>));
    EXPECT_TRUE((std::is_base_of_v<Apple, GrannySmith>));

    const Apple a{ "red" };
    const Banana b{};
    const GrannySmith c{};

    EXPECT_EQ(a.getName(), "apple");
    EXPECT_EQ(a.getColor(), "red");
    EXPECT_EQ(b.getName(), "banana");
    EXPECT_EQ(b.getColor(), "yellow");
    EXPECT_EQ(c.getName(), "granny smith apple");
    EXPECT_EQ(c.getColor(), "green");
}
