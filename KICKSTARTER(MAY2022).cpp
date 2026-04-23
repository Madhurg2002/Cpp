#include <bits/stdc++.h>
#include <vector>
using namespace std;
bool palindrome(string s)
{
    int n = s.length();
    for (int i = 0; i < n / 2; i++)
        if (s[i] != s[n - i - 1])
            return false;
    return true;
}
long long int rec(string s)
{
    // cout << s << endl;
    int n = s.length();
    if (n == 1)
    {
        return 1;
    }
    int sum = (palindrome(s) * n * (n + 1)) / 2;
    cout<<sum<<" ";
    string z = s.substr(1, n - 1);
    for (int i = 0; i < n; i++)
    {
        sum += rec(z);
        cout << s << sum << endl;
        z[i] = s[i];
    }
    // sum /= n;
    return sum;
}
void test()
{
    int n;
    string p;
    cin >> n >> p;
    // cout << (rec(p) * (1000000007 / (n * (n + 1) / 2)));
    cout << rec(p);
}
int main()
{

    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // #endif
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        cout << "Case #" << i << ": ";
        test();
        cout << endl;
    }
}