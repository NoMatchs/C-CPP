#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

int main()
{

    SetConsoleOutputCP(65001); // 控制台输出UTF8
    SetConsoleCP(65001);
    long long c = 0;
    int num = 0;
    cin >> c;
    while (c)
    {
        if (c % 2 == 1)
        {
            num++;
        }

        c /= 2;
    }
    cout << num;
    return 0;
}