#include "ThreadPool.h"


ThreadPool::ThreadPool(size_t threadCount) {
    for (size_t i = 0; i < threadCount; i++) {
        workers_.emplace_back([]()
        {
            std::cout << "worker starten \n";
        });
    }
}
