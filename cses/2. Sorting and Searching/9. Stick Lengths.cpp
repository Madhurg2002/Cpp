#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long int solve()
{
    long long int n;
    cin >> n;
    vector<long long int> a(n);
    for (long long int i = 0; i < n; i++)
        cin >> a[i];
    sort(a.begin(), a.end());
    long long int median = a[n / 2], ans = 0;
    for (long long int i = 0; i < n; i++)
    {
        ans += abs(a[i] - median);
    }
    return ans;
}
int main()
{
    cout << solve() << endl;
    return 0;
}