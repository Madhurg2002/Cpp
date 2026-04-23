#include <iostream>
using namespace std;
void test(long int n)
{
    cout << n << " ";
    if (n == 1)
        return;
    if (n % 2)
        return test(3 * n + 1);
    return test(n / 2);
}
int main()
{
    long int n;
    cin >> n;
    // cout<<n<<" ";
    test(n);
    return 0;
}