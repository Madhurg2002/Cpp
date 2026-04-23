#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;
int test()
{
    int n, m, d;
    cin >> n >> m >> d;
    vector<int> p(n), a(m);
    for (int i = 0; i < n; i++)
        cin >> p[i];
    for (int i = 0; i < m; i++)
        cin >> a[i];
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int t;
    cin >> t;
    while (t--)
        cout << test() << endl;
}