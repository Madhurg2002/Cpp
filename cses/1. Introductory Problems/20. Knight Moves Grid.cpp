#include <iostream>
#include <vector>
#include <queue>
#
using namespace std;
void print(const vector<vector<int>> &grid)
{
    for (const auto &row : grid)
    {
        for (int cell : row)
            cout << cell << " ";
        cout << endl;
    }
}
void solve(int n, vector<vector<int>> &grid)
{
    int itr = 0;
    queue<pair<int, int>> q;
    q.push({0, 0});
    while (q.size())
    {
        int tsize = q.size();
        for (int z = 0; z < tsize; z++)
        {
            auto [i, j] = q.front();
            // cout<<i<<" "<<j<<endl;
            q.pop();
            if (i >= 0 && i < n && j >= 0 && j < n && grid[i][j] == -1)
                grid[i][j] = itr;
            else
                continue;
            // Knight moves
            q.push({i + 2, j + 1});
            q.push({i + 2, j - 1});
            q.push({i - 2, j + 1});
            q.push({i - 2, j - 1});
            q.push({i + 1, j + 2});
            q.push({i + 1, j - 2});
            q.push({i - 1, j + 2});
            q.push({i - 1, j - 2});
        }
        itr++;
    }
}
int main()
{
    int n;
    cin >> n;
    vector<vector<int>> grid(n, vector<int>(n, -1));
    solve(n, grid);
    print(grid);
}