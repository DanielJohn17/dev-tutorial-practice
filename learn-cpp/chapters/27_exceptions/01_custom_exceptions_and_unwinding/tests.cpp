#include <gtest/gtest.h>
#include <stdexcept>
#include <type_traits>
#include "solution.hpp"

TEST(Ch27_01_CustomExceptionsUnwinding, ExceptionHierarchyAndStackUnwind)
{
    EXPECT_TRUE((std::is_base_of_v<std::exception, ArrayException>));
    EXPECT_TRUE((std::is_base_of_v<ArrayException, OutOfRangeException>));
    EXPECT_EQ(SafeIntArray::activeAllocations(), 0);

    try
    {
        SafeIntArray arr{ 3 };
        EXPECT_EQ(SafeIntArray::activeAllocations(), 1);
        arr.at(1) = 42;
        EXPECT_EQ(arr.at(1), 42);
        (void)arr.at(5);
        FAIL() << "Expected OutOfRangeException";
    }
    catch (const ArrayException& ex)
    {
        EXPECT_NE(std::string_view{ ex.what() }.find("5"), std::string_view::npos);
    }

    EXPECT_EQ(SafeIntArray::activeAllocations(), 0);
    EXPECT_THROW((SafeIntArray{ -1 }), std::invalid_argument);
}
