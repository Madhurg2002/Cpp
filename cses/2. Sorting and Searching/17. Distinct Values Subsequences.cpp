#include <bits/stdc++.h>
#define mod 1000000007
using namespace std;
int solve()
{
    int n;
    map<int, int> mp;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }
    long long int ans = 1;
    for (auto it : mp)
        ans = (ans * (it.second + 1)) % mod;
    return ans - 1;
}
int main()
{
    cout << solve();
}