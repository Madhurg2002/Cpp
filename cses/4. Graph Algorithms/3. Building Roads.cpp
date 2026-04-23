#include <iostream>
#include <vector>
using namespace std;
// vector<int> rec(vector<vector<int>> &grid, int n, vector<int> &vec)
// {
// }
void solve()
{
    int n, m, u, v;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<vector<int>> components;
    vector<bool> vec(n + 1);
    vector<int> temp;
    for (int i = 1; i <= n; i++)
    {
        if (vec[i])
            continue; // If already visited, skip
        else
        {
            temp.clear();
            temp.push_back(i);
            // rec(adj, n, temp);
            for (int k = 0; k < temp.size(); k++)
            {
                if (adj[temp[k]].size() == 0)
                {
                    continue; // If no adjacent nodes, just add the node
                }
                for (auto j : adj[temp[k]])
                    if (!vec[j])
                    {
                        vec[j] = 1;
                        temp.push_back(j);
                    }
            }
            components.push_back(temp);
        }
    }
    cout << components.size() - 1 << "\n";
    for (int i = 1; i < components.size(); i++)
    {
        cout << components[0][0] << " " << components[i][0] << "\n"; // Connect the first node of each component
    }
}
int main()
{
    solve();
}