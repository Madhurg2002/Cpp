#include <vector>
#include <iostream>
using namespace std;
void solve()
{
    int n, x;
    string s;
    cin >> n >> x;
    cin >> s;
    if (x == 1)
    {
        int z = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 0)
            {
                z++;
            }
        }
        if (z < n)
        {
            z++;
        }
        cout << z;
        return;
    }
    vector<pair<char, int>> a;
    for (int i = 0; i < n; i++)
    {
        char x = s[i];
        for (int j = i;; j++)
        {
            if (s[j] != s[i] || j == n - 1)
            {
                a.push_back(make_pair(s[i], j - i));
                i = j - 1;
                break;
            }
        }
        for (auto it : a)
        {
            cout << it.first << " " << it.second << endl;
        }
    }
    return;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
        cout << endl;
    }
}