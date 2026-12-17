#include <gtest/gtest.h>
#include "solution.hpp"

TEST(Ch11_02_DefaultArguments, FormatLogWithDefaults)
{
    EXPECT_TRUE((requires { formatLog("started"); }));
    EXPECT_TRUE((requires { formatLog("warn", "WARN"); }));
    EXPECT_EQ(formatLog("started"), "[INFO] started");
    EXPECT_EQ(formatLog("low disk", "WARN"), "[WARN] low disk");
    EXPECT_EQ(formatLog("ping", "DEBUG", 2), "[DEBUG] ping\n[DEBUG] ping");
    EXPECT_EQ(formatLog("none", "INFO", 0), "");
}

TEST(Ch11_02_DefaultArguments, ClampWithDefaults)
{
    EXPECT_TRUE((requires { clampWithDefaults(50); }));
    EXPECT_TRUE((requires { clampWithDefaults(50, 10); }));
    EXPECT_EQ(clampWithDefaults(-5), 0);
    EXPECT_EQ(clampWithDefaults(150), 100);
    EXPECT_EQ(clampWithDefaults(5, 10), 10);
    EXPECT_EQ(clampWithDefaults(20, 10, 15), 15);
}
