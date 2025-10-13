#pragma once
#include "priority.hpp"
#include "job.hpp"
#include <iostream>

class JobQueue {
public:
    PriorityQueue<Job> pq;

    void insert(const Job& job) {
        pq.push(job);
    }

    Job pop() {
        return pq.pop();
    }

    bool empty() const {
        return pq.empty();
    }

    void runHighestPriority() {
        if (!pq.empty()) {
            Job job = pq.pop();
            std::cout << "Running job: " << job.getName() 
                      << " with priority " << job.getPriority() << "\n";
        }
    }
};