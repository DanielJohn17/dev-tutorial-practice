#include <gtest/gtest.h>
#include <memory>
#include <type_traits>
#include "solution.hpp"

TEST(Ch25_01_PolymorphismAndOverride, TraitsAndDispatch)
{
    EXPECT_TRUE(std::is_abstract_v<Animal>);
    EXPECT_TRUE(std::has_virtual_destructor_v<Animal>);
    EXPECT_TRUE(std::is_final_v<Dog>);

    const Cat cat{ "Fred" };
    const Dog dog{ "Garbo" };
    EXPECT_EQ(report(cat), "Fred says Meow.");
    EXPECT_EQ(report(dog), "Garbo says Woof.");

    std::unique_ptr<Animal> poly{ std::make_unique<Cat>("Misty") };
    EXPECT_EQ(poly->speak(), "Meow");
}
