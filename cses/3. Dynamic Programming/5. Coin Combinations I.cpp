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
    for (int j = 1; j <= x; j++)
    {
        for (auto i : a)
        {
            if (j >= i)
                dp[j] = (dp[j] + dp[j - i]) % mod;
        }
    }
    return dp[x] ;
}
int main()
{
    cout << solve();
}