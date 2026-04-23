#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
int solve()
{
    int n, x, a;
    cin >> n >> x;
    map<int, int> m;
    for (int i = 0; i < n; i++)
    {
        cin >> a;
        if (m.find(x - a) != m.end())
        {
            cout << m[x - a] + 1 << " " << i + 1;
            return 0; // Found a pair that sums to x
        }
        else
        {
            m[a] = i; // Store the index of the current number
        }
    }
    cout << "IMPOSSIBLE" << endl;
    return -1; // No pair found
}
int main()
{
    solve();
    return 0;
}