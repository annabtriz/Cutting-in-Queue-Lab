#include "./src/jobqueue.hpp"
#include "./src/job.hpp"

int main() {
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

    jobQueue.runHighestPriority();
    jobQueue.runHighestPriority();
    jobQueue.runHighestPriority();
    jobQueue.runHighestPriority();
    jobQueue.runHighestPriority();
}