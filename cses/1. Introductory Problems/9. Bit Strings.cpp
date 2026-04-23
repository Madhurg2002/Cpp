#include <iostream>
using namespace std;
long long int test(long long int t)
{
    // cout << t << " ";
    if (t == 1)
        return 2;
    // cout << "a";
    long long int n = test(t / 2);
    return (t % 2 ? n * 2 : n) * n % 1000000007;
}
int main()
{
    long long int t;
    cin >> t;   
    cout << test(t);
    return 0;
}