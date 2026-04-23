#include <bits/stdc++.h>
using namespace std;
int solve()
{
    long long int k, z, j = 1;
    cin >> k;
    z = j * 9 * pow(10, j - 1);
    while (k - z >= 0)
    {
        k -= z;
        j++;
        z = j * 9 * pow(10, j - 1);
        // cout << z << " ";
    }
    int a = (k - 1) / j, b = (k) % j;
    return ((long long)((pow(10, j - 1) + a) / pow(10, j - b) ))%10;
}
int main()
{
    int n;
    cin >> n;
    while (n--)
        cout << solve() << endl;
}