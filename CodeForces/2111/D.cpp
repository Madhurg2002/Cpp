#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
void find(vector<int> &a, map<int, int> &mp, int &k1, int &k2)
{
    int n = a.size();}
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    map<int, int> mp;
    vector<vector<int>> ans(n);
    for (int i = 0; i < m; i++)
        cin >> a[i];
    sort(a.begin(), a.end());
    find(a, mp, k1, k2);
    for (int i = 0; i < n; i++)
    {
    }
}
int main()
{
    int n;
    cin >> n;
    while (n--)
        solve();
    cout << endl;
}

