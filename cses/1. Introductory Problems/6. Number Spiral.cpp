#include <iostream>
#include <cmath>
using namespace std;
long long int test()
{
    long long int x, y;
    cin >> x >> y;
    if (x < y)
    {
        if (y % 2 == 1)
            return y * y - x + 1;
        else
            return (y - 1) * (y - 1) + x;
    }
    else
    {
        if (x % 2 == 0)
            return x * x - y + 1;
        else
            return (x - 1) * (x - 1) + y;
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        cout << test() << endl;
    return 0;
}