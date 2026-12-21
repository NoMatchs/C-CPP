#include <chrono>
#include <iostream>

class Timer
{
    std::chrono::steady_clock::time_point start_;

public:
    Timer() : start_(std::chrono::steady_clock::now()) {}
    double elapsed_ms() const
    {
        auto now = std::chrono::steady_clock::now();
        return std::chrono::duration<double, std::milli>(now - start_).count();
    }
};

int main()
{
    Timer t;

    for (int i = 0; i < 10000; i++)
    {
        volatile int x = i * i;
    }
    std::cout << "Time-consuming: " << t.elapsed_ms() << " ms" << std::endl;
    return 0;
}