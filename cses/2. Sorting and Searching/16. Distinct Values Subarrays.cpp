#include <bits/stdc++.h>
using namespace std;
long long int solve()
{
    long long int n, ans = 0, l = 0;
    cin >> n;
    vector<int> a(n);
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        mp[a[i]]++;
        while (mp[a[i]] > 1)
        {
            mp[a[l]]--;
            if (mp[a[l]] == 0)
                mp.erase(a[l]);
            l++;
        }
        ans += i - l;
    }
    return ans + n;
}
int main()
{
    cout << solve();
}