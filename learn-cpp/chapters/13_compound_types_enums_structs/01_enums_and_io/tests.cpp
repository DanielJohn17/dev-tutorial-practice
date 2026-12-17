#include <gtest/gtest.h>
#include <sstream>
#include "solution.hpp"

TEST(Ch13_01_EnumsAndIO, NamesAndLegs)
{
    EXPECT_EQ(getAnimalName(Animal::cat), "cat");
    EXPECT_EQ(getAnimalName(Animal::duck), "duck");
    EXPECT_EQ(getNumberOfLegs(Animal::chicken), 2);
    EXPECT_EQ(getNumberOfLegs(Animal::goat), 4);
    EXPECT_EQ(describeAnimal(Animal::cat), "A cat has 4 legs.");
    EXPECT_EQ(describeAnimal(Animal::duck), "A duck has 2 legs.");
}

TEST(Ch13_01_EnumsAndIO, ParseAndStreamOutput)
{
    EXPECT_EQ(animalFromString("pig"), Animal::pig);
    EXPECT_EQ(animalFromString("dog"), Animal::dog);
    EXPECT_FALSE(animalFromString("dragon").has_value());

    std::ostringstream out;
    out << Animal::goat;
    EXPECT_EQ(out.str(), "goat");
}
