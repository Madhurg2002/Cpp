#include <bits/stdc++.h>
using namespace std;
int gcd(int n1, int n2)
{
    while (n1 != n2)
    {
        if (n1 > n2)
            n1 -= n2;
        else
            n2 -= n1;
    }
    return n1;
}
string test()
{
    int n, a;
    cin >> n;
    vector<int> inp(n);
    for (int i = 0; i < n; i++)
    {
        cin >> inp[i];
        // a = gcd(a, inp[i]);
    }
    sort(inp.begin(), inp.end());
    cout << a;
    return a < n ? "YES" : "NO";
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        cout << test() << endl;
    return 0;
}