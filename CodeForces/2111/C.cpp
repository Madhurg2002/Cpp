#include <iostream>
#include <vector>
#include <map>
using namespace std;
int solve()
{
    int n, x = INT_MAX;
    cin >> n;
    vector<int> a(n);
    map<int, vector<int>> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        mp[a[i]].push_back(i);
        x = min(x, a[i]);
    }
    int ans = x * (n - 1);
    for (auto &i : mp)
    {
        if (
            i.first * (n - i.second.size()) < ans)
        {
            int i1 = 0, i2 = 0;
            while (i1 < i.second.size())
            {
                i2 = i1;
                while (i1 < i.second.size() - 1 && i.second[i1] + 1 == i.second[i1 + 1])
                    i1++;
                ans = min(ans, i.first * (n - i.second[i1] + i.second[i2] - 1));
                i1++;
            }
        }
    }
    return ans;
}
int main()
{
    int n;
    cin >> n;
    while (n--)
        cout << solve() << endl;
}