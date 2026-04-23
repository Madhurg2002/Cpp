#include <bits/stdc++.h>
using namespace std;
void solve(int n, int k)
{
    int z = 1;
    queue<int> q;
    for (int i = 1; i <= n; i++)
    {
        q.push(i);
    }
    while (q.size())
    {
        int t = q.front();
        q.pop();
        if (z % k)
        {
            q.push(t);
        }
        else
        {
            cout << t << " ";
        }
        z++;
    }
}
int main()
{
    int n, k;
    cin >> n >> k;
    solve(n, k + 1);
}