#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/maxheap.hpp"
#include "../src/priority.hpp"
#include "../src/jobqueue.hpp"
#include "../src/job.hpp"

TEST_CASE("MaxHeap with ints") {
    MaxHeap<int> heap;
    heap.insert(10);
    heap.insert(5);
    heap.insert(20);

    REQUIRE(heap.extractMax() == 20);
    REQUIRE(heap.extractMax() == 10);
    REQUIRE(heap.extractMax() == 5);
}

TEST_CASE("PriorityQueue with ints") {
    PriorityQueue<int> pq;
    pq.push(3);
    pq.push(7);
    pq.push(1);

    REQUIRE(pq.pop() == 7);
    REQUIRE(pq.pop() == 3);
    REQUIRE(pq.pop() == 1);
}

TEST_CASE("JobQueue orders by priority") {
    JobQueue jobQueue;

    Job jobA("job a", 5);
    Job jobB("job b", 2);
    Job jobC("job c", 9);
    Job jobD("job d", 8);
    Job jobE("job e", 1);

    jobQueue.insert(jobA);
    jobQueue.insert(jobB);
    jobQueue.insert(jobC);
    jobQueue.insert(jobD);
    jobQueue.insert(jobE);

    std::vector<int> priorities;
    while (!jobQueue.empty()) {
        priorities.push_back(jobQueue.pop().getPriority());
    }

    REQUIRE(priorities[0] == 9);
    REQUIRE(priorities[1] == 8);
    REQUIRE(priorities[2] == 5);
    REQUIRE(priorities[3] == 2);
    REQUIRE(priorities[4] == 1);
}