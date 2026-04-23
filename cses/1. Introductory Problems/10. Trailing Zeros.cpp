#include <iostream>
using namespace std;
int test(int n)
{
    return n == 0 ? 0 : n / 5 + test(n / 5);
}
int main()
{
    int t;
    cin >> t;
    cout << test(t);
    return 0;
}