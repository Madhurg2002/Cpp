#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
int solve()
{
    int n, ans = 0, j = 0;
    cin >> n;
    vector<long> a(n);
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        while (mp[a[i]] != 0)
        {
            mp[a[j++]] = 0;
        }
        mp[a[i]] = 1;
        ans = max(ans, (int)(i - j + 1));
    }
    return ans;
}
int main()
{
    cout << solve();
}