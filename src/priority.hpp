#pragma once
#include "maxheap.hpp"

template <typename T>

class PriorityQueue {
private:
    MaxHeap<T> heap;

public:
    void push(const T& item) {
        heap.insert(item);
    }

    T pop() {
        return heap.extractMax();
    }

    bool empty() const {
        return heap.isEmpty();
    }
};