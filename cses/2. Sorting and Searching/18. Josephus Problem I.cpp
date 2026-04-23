#include <bits/stdc++.h>
using namespace std;
void solve(int n)
{
    bool a = 1;
    queue<int> q;
    for (int i = 1; i <= n; i++)
    {
        q.push(i);
    }
    while (q.size())
    {
        int t = q.front();
        q.pop();
        if (a )
        {
            q.push(t);
        }
        else
        {
            cout << t << " ";
        }
        a = !a;
    }
}
int main()
{
    int n;
    cin >> n;
    solve(n);
}