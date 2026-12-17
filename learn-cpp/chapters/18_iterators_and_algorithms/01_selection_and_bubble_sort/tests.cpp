#include <gtest/gtest.h>
#include <vector>
#include "solution.hpp"

TEST(Ch18_01_SelectionAndBubbleSort, SelectionSortDescending)
{
    std::vector<int> a{ 30, 60, 20, 50, 40, 10 };
    selectionSortDescending(a);
    EXPECT_EQ(a, (std::vector<int>{ 60, 50, 40, 30, 20, 10 }));

    std::vector<int> empty{};
    selectionSortDescending(empty);
    EXPECT_TRUE(empty.empty());
}

TEST(Ch18_01_SelectionAndBubbleSort, OptimizedBubbleSortEarlyTermination)
{
    std::vector<int> quizArr{ 6, 3, 2, 9, 7, 1, 5, 4, 8 };
    const int stopIter{ optimizedBubbleSort(quizArr) };
    EXPECT_EQ(quizArr, (std::vector<int>{ 1, 2, 3, 4, 5, 6, 7, 8, 9 }));
    EXPECT_EQ(stopIter, 6);

    std::vector<int> alreadySorted{ 1, 2, 3, 4 };
    EXPECT_EQ(optimizedBubbleSort(alreadySorted), 1);
}
