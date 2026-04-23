#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <set>
using namespace std;
int solve()
{
    int n;
    cin >> n;
    multiset<long long> s;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        auto it = s.upper_bound(x);
        // If no cube has size > cubes[i], then we need
        // another tower for this block
        if (it == s.end())
        {
            s.insert(x);
        }
        // If there is a cube which has size > cubes[i],
        // place cubes[i] on top of it.
        else
        {
            s.erase(it);
            s.insert(x);
        }
    }
    return s.size();
}
int main()
{
    cout << solve();
}
