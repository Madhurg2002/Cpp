#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int solve(vector<long int> indices, int n)
{
    int ans = 1;
    // If num occurs after (num + 1), increment ans by 1
    for (int num = 1; num < n; num++)
        if (indices[num] > indices[num + 1])
            ans++;
    return ans;
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<long> indices(n + 1);
    int ans = 1;
    for (int i = 0; i < n; i++)
    {
        indices[a[i]] = i;
    }
    for (int j = 0; j < m; j++)
    {
        int x, y;
        cin >> x >> y;
        swap(a[--x], a[--y]);
        indices[a[x]] = x, indices[a[y]] = y;
        cout << solve(indices, n) << endl;
    }
}