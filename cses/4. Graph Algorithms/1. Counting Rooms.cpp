#include <iostream>
#include <vector>
using namespace std;
int n, m;
bool isValid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}
void rec(vector<vector<bool>> &grid, int i, int j)
{
    if (!isValid(i, j) || grid[i][j] == 0)
        return;
    grid[i][j] = 0;      // Mark the cell as visited
    rec(grid, i + 1, j); // Down
    rec(grid, i - 1, j); // Up
    rec(grid, i, j + 1); // Right
    rec(grid, i, j - 1); // Left
}
int solve()
{
    cin >> n >> m;
    vector<vector<bool>> grid(n, vector<bool>(m));
    char c;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
        {
            cin >> c, grid[i][j] = (c == '.');
        }
    int ans = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (grid[i][j] == 1)
                ans++, rec(grid, i, j);
    return ans;
}
int main()
{
    cout << solve();
}