#include <bits/stdc++.h>
#define ll long long
using namespace std;

// function to find the maximum subarray sum
long long int solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
        cin >> a[i];
    sort(a.begin(), a.end());
    long long int val = 1;
    for (auto i : a)
    {
        if (i > val)
            return val;
        val += i;
    }
    return val;
}

int main()
{
    cout << solve();
}