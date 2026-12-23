#include <chrono>
#include <iostream>
#include <algorithm>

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

    // for (int i = 0; i < 10000; i++)
    // {
    //     volatile int x = i * i;
    // }
    // std::cout << "Time-consuming: " << t.elapsed_ms() << " ms" << std::endl;

    const int N = 1000;

    int a = 10, b = 100;

    for (int i = 0; i < N; i++)
    {
        std::swap(a, b);
    }

    double avg = t.elapsed_ms() / N;

    std::cout << "平均：" << avg << " ms/次\n";

    return 0;
}