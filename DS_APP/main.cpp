#include "EasyExample.h"
#include "Stack.h"

#include <iostream>

int main() {
    std::cout << "7 / 2 = " << divide(7, 2) << '\n';

    Stack<int> stack;
    stack.push(10);
    stack.push(20);

    while (!stack.empty()) {
        std::cout << "Stack top: " << stack.top() << '\n';
        stack.pop();
    }

    return 0;
}
