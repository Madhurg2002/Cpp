#include <bits/stdc++.h>
char op[] = {'A', 'B', 'C', 'D'};
using namespace std;
void printgrid(const vector<string> &grid)
{
    for (const auto &row : grid)
    {
        cout << row << endl;
    }
}
bool solve(int i, int j, int &n, int &m, vector<string> &grid, vector<string> &org)
{
    // cout << "here ";
    if (j == m)
    {
        // cout << i << " " << grid[i] << endl;
        return solve(i + 1, 0, n, m, grid, org); // Move to the next row if we reach the end of the current row
    }
    if (i == n)
        return true;
    for (auto c : op)
    {
        // cout << i << " " << j << " " << c << " " << endl;
        grid[i][j] = c;
        if ((i > 0 && grid[i - 1][j] == c) || (j > 0 && grid[i][j - 1] == c) || org[i][j] == grid[i][j])
            continue; // Skip if the same character is already in the adjacent cells
        else if (solve(i, j + 1, n, m, grid, org))
            return true; // If we successfully filled the grid, return true
    }
    return false;
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<string> grid(n, string(m, ' ')), org(n);
    for (int i = 0; i < n; i++)
    {
        cin >> org[i];
    }
    grid = org;
    if (solve(0, 0, n, m, grid, org))
    {
        printgrid(grid);
    }
    else
    {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }
}