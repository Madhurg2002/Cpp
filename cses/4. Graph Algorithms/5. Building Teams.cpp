#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int N, M, a, b;
bool possible;
vector<bool> vis, team;
vector<vector<int>> G;
void dfs(int u, int p = 0)
{
    for (int v : G[u])
        if (v != p)
        {
            if (!vis[v])
            {
                team[v] = !team[u];
                vis[v] = true;
                dfs(v, u);
            }
            else if (team[v] == team[u])
                possible = false;
        }
}
void solve()
{

    cin >> N >> M;
    vis.resize(N + 1, false);
    team.resize(N + 1);
    G.resize(N + 1);
    for (int i = 0; i < M; i++)
    {
        cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }

    possible = true;
    for (int i = 1; i <= N; i++)
        if (!vis[i])
        {
            vis[i] = true;
            dfs(i);
        }
    if (!possible)
        printf("IMPOSSIBLE\n");
    else
        for (int i = 1; i <= N; i++)
            cout << team[i] + 1 << " ";
}
int main()
{
    solve();
}