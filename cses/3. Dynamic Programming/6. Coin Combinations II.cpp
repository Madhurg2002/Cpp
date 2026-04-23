#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
int solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<long long int> dp(x + 1, 0);
    dp[0] = 1;
    for (auto i : a)
    {
        for (int j = i; j <= x; j++)
        {
            if (j >= i)
                dp[j] = (dp[j] + dp[j - i]) % mod;
        }
    }
    return dp[x];
}
int main()
{
    cout << solve();
}