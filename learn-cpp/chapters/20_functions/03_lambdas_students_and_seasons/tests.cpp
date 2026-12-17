#include <gtest/gtest.h>
#include <vector>
#include "solution.hpp"

TEST(Ch20_03_LambdasStudentsSeasons, BestStudent)
{
    const std::vector<Student> students{
        { "Albert", 3 }, { "Ben", 5 }, { "Christine", 2 }, { "Dan", 8 },
        { "Enchilada", 4 }, { "Francis", 1 }, { "Greg", 3 }, { "Hagrid", 5 }
    };
    EXPECT_EQ(findBestStudentName(students), "Dan");
    EXPECT_EQ(findBestStudentName({}), "");
}

TEST(Ch20_03_LambdasStudentsSeasons, SortSeasonsByTemp)
{
    std::vector<Season> seasons{
        { "Spring", 285.0 },
        { "Summer", 296.0 },
        { "Fall", 288.0 },
        { "Winter", 263.0 }
    };
    sortSeasonsAscending(seasons);
    ASSERT_EQ(seasons.size(), 4u);
    EXPECT_EQ(seasons[0].name, "Winter");
    EXPECT_EQ(seasons[1].name, "Spring");
    EXPECT_EQ(seasons[2].name, "Fall");
    EXPECT_EQ(seasons[3].name, "Summer");
}
