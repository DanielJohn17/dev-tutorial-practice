#include <gtest/gtest.h>
#include <type_traits>
#include "solution.hpp"

TEST(Ch19_02_Raii2DArraysAndVoidPtr, IntBufferRaii)
{
    EXPECT_FALSE(std::is_copy_constructible_v<IntBuffer>);
    EXPECT_FALSE(std::is_copy_assignable_v<IntBuffer>);

    IntBuffer buf{ 5 };
    EXPECT_EQ(buf.size(), 5u);
    buf.setValue(2, 42);
    EXPECT_EQ(buf.getValue(0), 0);
    EXPECT_EQ(buf.getValue(2), 42);
}

TEST(Ch19_02_Raii2DArraysAndVoidPtr, MultiplicationTable2D)
{
    int** grid{ createMultiplicationTable(3, 4) };
    ASSERT_NE(grid, nullptr);
    EXPECT_EQ(grid[0][0], 1);
    EXPECT_EQ(grid[1][2], 6);
    EXPECT_EQ(grid[2][3], 12);
    destroy2DArray(grid, 3);
}

TEST(Ch19_02_Raii2DArraysAndVoidPtr, VoidPointerFormatting)
{
    const int i{ 7 };
    const double d{ 3.5 };
    const char* s{ "hello" };

    EXPECT_EQ(formatVoidPointer(&i, ValueType::type_int), "7");
    EXPECT_EQ(formatVoidPointer(&d, ValueType::type_double), "3.5");
    EXPECT_EQ(formatVoidPointer(s, ValueType::type_cstr), "hello");
    EXPECT_EQ(formatVoidPointer(nullptr, ValueType::type_int), "");
}
