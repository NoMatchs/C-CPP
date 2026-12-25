#include <iostream>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b)
{
    a = abs(a), b = abs(b);
    while (b)
    {
        ll t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main()
{
    int n;
    cin >> n;
    ll num = 0, den = 1;

    for (int i = 0; i < n; i++)
    {
        ll a, b;
        char slash;
        cin >> a >> slash >> b;

        ll new_num = num * b + a * den;
        ll new_den = den * b;
    }
    return 0;
}