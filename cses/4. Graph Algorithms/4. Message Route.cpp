#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void solve()
{
    int n, m, d = 0;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    queue<int> q;
    vector<int> parent(n + 1, -1);
    vector<bool> vis(n + 1, 0);
    q.push(1);
    while (q.size())
    {
        int i = q.front();
        q.pop();
        if (vis[i])
            continue; // If already visited, skip
        vis[i] = 1;   // Mark as visited
        for (auto j : adj[i])
        {
            if (parent[j] == -1 && !vis[j]) // If not visited and no parent assigned
            {
                parent[j] = i; // Update distance
                q.push(j);     // Add to queue
            }
        }
    }
    if (parent[n] == -1) // If node n is not reachable
    {
        cout << "IMPOSSIBLE\n";
        return;
    }
    vector<int> path;
    for (int i = n; i != -1; i = parent[i])
    {
        path.push_back(i); // Backtrack to find the path
    }
    cout << path.size() << "\n"; // Print the size of the path
    for (int i = path.size() - 1; i >= 0; i--)
    {
        cout << path[i] << " "; // Print the path
    }
}
int main()
{
    solve();
}