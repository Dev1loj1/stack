#include "EasyExample.h"

#include <gtest/gtest.h>
#include <stdexcept>

TEST(DivideTest, ReturnsFractionalResult) {
    EXPECT_DOUBLE_EQ(divide(7, 2), 3.5);
}

TEST(DivideTest, HandlesNegativeDivisor) {
    EXPECT_DOUBLE_EQ(divide(8, -2), -4.0);
}

TEST(DivideTest, HandlesZeroDividend) {
    EXPECT_DOUBLE_EQ(divide(0, 3), 0.0);
}

TEST(DivideTest, RejectsZeroDivisor) {
    EXPECT_THROW(divide(8, 0), std::invalid_argument);
}
