#include <bits/stdc++.h>
using namespace std;
// #define mod 1000000007
int solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<long long int> dp(x + 1, INT_MAX);
    dp[0] = 0;
    for (int j = 1; j <= x; j++)
    {
        for (auto i : a)
        {
            // cout<<i<<" ";
            if (j - i >= 0)
                dp[j] = min(dp[j], dp[j - i] + 1);
        }
    }
    return dp[x] >= INT_MAX ? -1 : dp[x];
}
int main()
{

    cout << solve();
}