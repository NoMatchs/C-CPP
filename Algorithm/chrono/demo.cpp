#include "timer.hpp"

void heavy_func()
{
    ScopeTimer st("heavy_func");

    int a = 10, b = 100;
    swap(a, b);
}

int main()
{
    Timer t;
    for (int i = 0; i < 1000000; i++)
    {
        volatile int x = i * i;
    }
    cout << "Loop: " << t.elapsed_ms() << " ms\n";
    cout << "Loop: " << t.elapsed_us() << " us\n";
    cout << "Loop: " << t.elapsed_ns() << " ns\n";
    heavy_func();
    return 0;
}