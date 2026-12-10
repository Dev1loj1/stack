#pragma once

#include <cstddef>
#include <deque>
#include <stdexcept>

template <typename T>
class Stack {
public:
    void push(const T& value) {
        items.push_back(value);
    }

    void pop() {
        if (empty()) {
            throw std::out_of_range("Cannot pop an empty stack");
        }
        items.pop_back();
    }

    const T& top() const {
        if (empty()) {
            throw std::out_of_range("Cannot read an empty stack");
        }
        return items.back();
    }

    bool empty() const {
        return items.empty();
    }

    std::size_t size() const {
        return items.size();
    }

private:
    std::deque<T> items;
};
