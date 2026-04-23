#include <iostream>
#include <vector>
using namespace std;
vector<vector<int>> rotate90(vector<vector<int>> v, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            swap(v[i][j], v[j][i]);
    for (int i = 0, j = n - 1; i < j; i++, j--)
        for (int z = 0; z < n; z++)
            swap(v[i][z], v[j][z]);
    return v;
}
void print(vector<vector<int>> v, int n, int m)
{
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << v[i][j] << " ";
        cout << endl;
    }
}
void spiral(vector<vector<int>> &v, int n, int m)
{
    if (n == 1)
        for (int i = 0; i < m; i++)
            cout << v[0][i] << " ";
    else if (m == 1)
        for (int i = 0; i < n; i++)
            cout << v[i][0] << " ";
    else
    {
        for (int top = 0, left = 0, right = m - 1, bottom = n - 1; top <= bottom && left <= right;)
        {
            
        }
    }
}
vector<vector<int>> inputmatrix(int n, int m)
{
    vector<vector<int>> v(n, vector<int>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> v[i][j];
    return v;
}
void boundary(vector<vector<int>> &v, int n, int m)
{
    if (n == 1)
        for (int i = 0; i < m; i++)
            cout << v[0][i] << " ";
    else if (m == 1)
        for (int i = 0; i < n; i++)
            cout << v[i][0] << " ";
    else
    {
        for (int i = 0; i < m; i++)
            cout << v[0][i] << " ";
        for (int i = 1; i < n - 1; i++)
            cout << v[i][m - 1] << " ";
        for (int i = m - 1; i > 0; i--)
            cout << v[n - 1][i] << " ";
        for (int i = n - 1; i > 0; i--)
            cout << v[i][0] << " ";
    }
}
vector<vector<int>> transpose(vector<vector<int>> v, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            swap(v[i][j], v[j][i]);
    return v;
}
void snake(vector<vector<int>> &v, int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        if (i % 2)
            for (int j = m - 1; j >= 0; j--)
                cout << v[i][j] << " ";
        else
            for (int j = 0; j < m; j++)
                cout << v[i][j] << " ";
    }
    cout << endl;
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int n, m;
    cin >> n >> m;
    vector<vector<int>> v = inputmatrix(n, m);
    snake(v, n, m);
    boundary(v, n, m);
    v = transpose(v, n);
    print(v, n, m);
    v = rotate90(v, n);
    print(v, n, m);
}