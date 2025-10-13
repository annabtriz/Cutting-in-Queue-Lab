#pragma once
#include <vector>
#include <algorithm>
#include <stdexcept>

template <typename T>

class MaxHeap {
private:
    std::vector<T> heap;

    void heapifyUp(size_t index) {
        while (index > 0) {
            size_t parent = (index - 1) / 2;
            if constexpr (std::is_same_v<T, int>) {
                if (heap[index] <= heap[parent]) break;
            } 
            else {
                if (heap[index].getPriority() <= heap[parent].getPriority()) break;
            }
            std::swap(heap[index], heap[parent]);
            index = parent;
        }
    }

    void heapifyDown(size_t index) {
        size_t size = heap.size();
        while (true) {
            size_t left = 2 * index + 1;
            size_t right = 2 * index + 2;
            size_t largest = index;

            if (left < size) {
                if constexpr (std::is_same_v<T, int>) {
                    if (heap[left] > heap[largest]) largest = left;
                } 
                else {
                    if (heap[left].getPriority() > heap[largest].getPriority()) largest = left;
                }
            }

            if (right < size) {
                if constexpr (std::is_same_v<T, int>) {
                    if (heap[right] > heap[largest]) largest = right;
                } 
                else {
                    if (heap[right].getPriority() > heap[largest].getPriority()) largest = right;
                }
            }

            if (largest == index) break;

            std::swap(heap[index], heap[largest]);
            index = largest;
        }
    }

public:
    void insert(const T& item) {
        heap.push_back(item);
        heapifyUp(heap.size() - 1);
    }

    T extractMax() {
        if (heap.empty()) throw std::runtime_error("Heap is empty");
        T top = heap.front();
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) heapifyDown(0);
        return top;
    }

    bool isEmpty() const {
        return heap.empty();
    }
};