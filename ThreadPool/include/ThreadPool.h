class ThreadPool 
{
public: 
    ThreadPool();
    ~ThreadPool();
    void submit(std::function<void()> tasks);
private:
    std::queue<std::function<void()>> tasks;
    std::vector<std::thread> workers;
}