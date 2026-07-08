#include <iostream>
#include <queue>
#include <thread>
#include <vector>
#include <mutex>
#include <condition_variable>
#include <functional>

class ThreadPool 
{
public: 
    ThreadPool(size_t threadCount);
    ~ThreadPool();
    void submit(std::function<void()> task);
private:
    std::queue<std::function<void()>> tasks_;
    std::vector<std::thread> workers_;
    std::mutex mutex_;
    std::condition_variable condition_;
    bool stop_ = false;
};