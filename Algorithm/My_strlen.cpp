#include <iostream>
using namespace std;

int My_strlen(const char *s)
{
    int len = 0;
    while (s[len] != 0)
    {
        len++;
    }
    return len;
}

int main()
{
    string s;
    cin >> s;
    cout << My_strlen(s.c_str()) << endl;
    cout << My_strlen(s.data()) << endl;
    return 0;
}