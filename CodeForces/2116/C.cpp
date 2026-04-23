#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int occurances(vector<int> &a, int x)
{
    int count = 0;
    for (int i = 0; i < a.size(); i++)
        if (a[i] == x)
            count++;
    return count;
}
int solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a[0];
    int ngcd = a[0];
    for (int i = 1; i < n; i++)
    {
        cin >> a[i];
        ngcd = gcd(ngcd, a[i]);
    }
    sort(a.begin(), a.end());
    if (ngcd == a[0])
        return (n - occurances(a, ngcd));
    int ans = n;
    int cur = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = i ; j < n; j++)
        {
            cur = min(cur, gcd(a[i], a[j]));
        }
    }
    while (cur > ngcd)
    {
        int nxt = cur;
        for (int i = 0; i < n; i++)
        {
            nxt = min(nxt, gcd(cur, a[i]));
        }
        ans++;
        cur = nxt;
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