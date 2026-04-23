#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;
void test()
{
    int n, m, a;
    cin >> n >> m;
    int ans = 0;
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> a;
        mp[a]++;
    }
    cout <<& mp.upper_bound(0);
    // for (int i = 0; i < m; i++)
    // {
    //     int x, j = 0, k = a.size();
    //     cin >> x;
    //     for (; j < k; j++)
    //     {
    //         if (a[j] <= x)
    //         {
    //             cout << a[j];
    //             a.erase(a.begin() + j);
    //             break;
    //         }
    //     }
    //     if (j == k)
    //         cout << -1;
    //     cout << endl;
    // }
}
int main()
{
    test();
    return 0;
}