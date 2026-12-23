#pragma once

#include <chrono>
#include <iostream>
#include <string>

using namespace std;

class Timer
{
    chrono::steady_clock::time_point start_;

public:
    Timer() : start_(chrono::steady_clock::now()) {}

    void reset() { start_ = chrono::steady_clock::now(); }

    double elapsed_ms() const
    {
        auto now = chrono::steady_clock::now();
        return chrono::duration<double, milli>(now - start_).count();
    }

    double elapsed_us() const
    {
        auto now = chrono::steady_clock::now();
        return chrono::duration<double, micro>(now - start_).count();
    }

    double elapsed_ns() const
    {
        auto now = chrono::steady_clock::now();
        return chrono::duration<double, nano>(now - start_).count();
    }
};

class ScopeTimer
{
    chrono::steady_clock::time_point start_;
    string name_;

public:
    explicit ScopeTimer(string name)
        : start_(chrono::steady_clock::now()), name_(move(name)) {}

    ~ScopeTimer()
    {
        auto now = chrono::steady_clock::now();
        double ms = chrono::duration<double, milli>(now - start_).count();
        cout << "[" << name_ << "]" << ms << " ms\n";
    }

    ScopeTimer(const ScopeTimer &) = delete;
    ScopeTimer &operator=(const ScopeTimer &) = delete;
};