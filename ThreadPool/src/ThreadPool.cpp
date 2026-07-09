#include "ThreadPool.h"


ThreadPool::ThreadPool(size_t threadCount) {
    for (size_t i = 0; i < threadCount; i++) {
        workers_.emplace_back([this]()
        {
            while (!stop_) {
                std::this_thread::sleep_for(std::chrono::seconds(1));
                std::cout << "worker alive\n";
            }
        });
    }
}

ThreadPool::~ThreadPool () {
    stop_ = true;
    for (auto& item : workers_) {
        if (item.joinable()) { // join之前要joinalbe一下
            item.join();
        }
    }
}

int main () {
    ThreadPool pool(4);
}