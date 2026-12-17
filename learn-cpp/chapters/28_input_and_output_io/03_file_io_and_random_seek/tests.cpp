#include <gtest/gtest.h>
#include <filesystem>
#include <string>
#include <vector>
#include "solution.hpp"

TEST(Ch28_03_FileIoAndRandomSeek, WriteReadAndReplaceVowelsInPlace)
{
    const auto tempPath{ std::filesystem::temp_directory_path() / "learncpp_ch28_03_test.txt" };
    std::filesystem::remove(tempPath);

    ASSERT_TRUE(writeLinesToFile(tempPath.string(), { "Hello World", "Learn C++ IO" }));
    EXPECT_EQ(readLinesFromFile(tempPath.string()), (std::vector<std::string>{ "Hello World", "Learn C++ IO" }));

    ASSERT_TRUE(replaceVowelsWithHash(tempPath.string()));
    EXPECT_EQ(readLinesFromFile(tempPath.string()), (std::vector<std::string>{ "H#ll# W#rld", "L##rn C++ ##" }));

    std::filesystem::remove(tempPath);
}
