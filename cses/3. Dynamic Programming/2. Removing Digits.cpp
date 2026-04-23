#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
int solve()
{
    int n;
    cin >> n;
    vector<int> dp(n + 1,INT_MAX);
    dp[n] = 0;
    for (int i = n; i >= 0; i--)
    {
        int j = i;
        if (dp[j] == INT_MAX)
            continue;
        int k = dp[j] + 1;
        // cout << "\n=" << i << ":" << k << ":";
        while (j)
        {
            int z = j % 10;
            j /= 10;
            // cout << i - z << " ";
            dp[i - z] = min(dp[i - z], k);
        }
    }
    return dp[0];
}
int main()
{
    cout << solve();
}