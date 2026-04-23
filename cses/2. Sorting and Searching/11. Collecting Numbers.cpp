#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int solve()
{
    int n,ans = 1;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<long> indices(n + 1);
    for (int i = 0; i < n; i++) {
        indices[a[i]] = i;
    }

    // If num occurs after (num + 1), increment ans by 1
    for (int num = 1; num < n; num++) {
        if (indices[num + 1] < indices[num])
            ans++;
    }
    return ans;
}
int main()
{
    cout << solve() << endl;
}