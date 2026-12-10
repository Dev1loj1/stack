#include "Stack.h"

#include <gtest/gtest.h>
#include <stdexcept>
#include <string>

TEST(StackTest, RemovesLastPushedItemFirst) {
    Stack<int> stack;
    stack.push(10);
    stack.push(20);

    EXPECT_EQ(stack.size(), 2u);
    EXPECT_EQ(stack.top(), 20);
    stack.pop();
    EXPECT_EQ(stack.top(), 10);
    stack.pop();
    EXPECT_TRUE(stack.empty());
}

TEST(StackTest, RejectsAccessToEmptyStack) {
    const Stack<int> emptyStack;
    EXPECT_EQ(emptyStack.size(), 0u);
    EXPECT_THROW(emptyStack.top(), std::out_of_range);

    Stack<int> stack;
    EXPECT_THROW(stack.pop(), std::out_of_range);
}

TEST(StackTest, CanPushAgainAfterRemovingAllItems) {
    Stack<std::string> stack;
    stack.push("first");
    stack.pop();
    stack.push("second");

    EXPECT_EQ(stack.size(), 1u);
    EXPECT_EQ(stack.top(), "second");
}
