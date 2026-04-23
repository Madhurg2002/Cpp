#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, x, z;
    cin >> n >> x;
    set<pair<long long, long long>> r;
    multiset<long long> rl;
    r.insert({0, n});
    rl.insert(n);
    for (int i = 0; i < x; i++)
    {
        cin >> z;
        auto it = r.upper_bound({z, 0});
        it--;
        int a = it->first, b = it->second;

        rl.erase(rl.find(b - a)),
            rl.insert(z - a),
            rl.insert(b - z);

        r.erase(it),
            r.insert({a, z}),
            r.insert({z, b});

        cout << *rl.rbegin() << endl;
    }
}