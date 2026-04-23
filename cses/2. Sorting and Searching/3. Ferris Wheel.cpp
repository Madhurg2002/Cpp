#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void test()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    while (n--)
        cin >> a[n];
    sort(a.begin(), a.end());
    int ans = 0, i = 0, j = a.size() - 1;
    while (i <= j)
    {
        if (a[i] + a[j] <= k)
        {
            ans++;
            i++;
            j--;
        }
        else
        {
            j--;
            ans++;
        }
    }

    cout << ans + (i == j);
}
int main()
{
    test();
    return 0;
}