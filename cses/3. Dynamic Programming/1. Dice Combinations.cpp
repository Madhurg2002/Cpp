#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
int solve()
{
    int n;
    cin >> n;
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= 6 && j <= i; j++)
            dp[i] = (dp[i] + dp[i - j]) % mod;
    return dp[n];
}
int main()
{

    cout << solve();
}