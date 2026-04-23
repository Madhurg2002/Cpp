#include <iostream>
using namespace std;
int computeXOR(int n)
{
    if (n % 4 == 0)
        return n;
    if (n % 4 == 1)
        return 1;
    if (n % 4 == 2)
        return n + 1;
    return 0;
}
void test()
{
    int n, a;
    cin >> n;
    int sum=computeXOR(n);
    n--;
    while (n--)
    {
        cin >> a;
        sum ^= a;
    }
    cout<<sum;
}
int main()
{
    test();
    return 0;
}