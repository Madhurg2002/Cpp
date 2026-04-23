#include <iostream>
#include <vector>
using namespace std;
static int n = 8;
vector<int> row(n, 0), col(n, 0), diag1(2 * n, 0), diag2(2 * n, 0);
void change(int i, int j, int set)
{
    row[i] = set;
    diag1[i + j] = set;
    diag2[i - j + n - 1] = set;
}
int sol(int j, vector<vector<int>> &a)
{
    if (j >= n)
        return 1;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        // cout << i << " " << j << " " << i + j << " " << i - j + n - 1 << endl;
        if (a[i][j] == 0 && row[i] == 0 && diag1[i + j] == 0 && diag2[i - j + n - 1] == 0)
        {
            // cout<<"here"<<endl;
            change(i, j, 1);
            ans += sol(j + 1, a);
            change(i, j, 0);
        }
    }
    return ans;
}

int main()
{
    vector<vector<int>> a(n, vector<int>(n, 0));
    string s;
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        for (int j = 0; j < n; j++)
            if (s[j] == '*')
            {
                a[i][j] = 1;
                x++;
            }
    }
    cout << sol(0, a) << endl;
}