#include <iostream>
#include <vector>
using namespace std;
int n, m, si, sj, ei, ej;
string ans = "";
vector<vector<string>> vec;
bool isValid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}
bool rec(vector<vector<bool>> &grid, int i, int j, string &s)
{
    if (!isValid(i, j) || grid[i][j] == 0)
        return 0;
    if (i == ei && j == ej) // If we reach the end point
    {
        if (ans.size() == 0 || ans.size() > s.size())
            ans = s;
        return 1;
    }

    grid[i][j] = 0; // Mark the cell as visited
    s += 'D';       // Down
    rec(grid, i + 1, j, s);
    s.pop_back(); // Backtrack
    s += 'U';     // Up
    rec(grid, i - 1, j, s);
    s.pop_back(); // Backtrack
    s += 'R';     // Right
    rec(grid, i, j + 1, s);
    s.pop_back(); // Backtrack
    s += 'L';     // Left
    rec(grid, i, j - 1, s);
    s.pop_back();   // Backtrack
    grid[i][j] = 1; // Unmark the cell
    return 0;       // If no path found
}
void solve()
{
    cin >> n >> m;
    vector<vector<bool>> grid(n, vector<bool>(m));
    char c;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
        {
            cin >> c, grid[i][j] = !(c == '#');
            if (c == 'A')
                si = i, sj = j; // Starting point
            if (c == 'B')
                ei = i, ej = j; // Ending point
        }
    string S = "";
    rec(grid, si, sj, S);
    if (ans.size())
    {
        cout << "YES\n"
             << ans.size() << "\n"
             << ans;
        return;
    }
    cout << "NO";
    return;
}
int main()
{
    solve();
}