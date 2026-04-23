#include <iostream>
#include <vector>
using namespace std;
vector<unsigned long long int> a(1000, 0);
unsigned long long int fib(int n)
{
    if (a[n] == 0)
    {
        cout << n << " ";
        if (n==0||n == 1)
            a[n] = n;
        else
            a[n] = fib(n - 1) + fib(n - 2);
    }
    return a[n];
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

}