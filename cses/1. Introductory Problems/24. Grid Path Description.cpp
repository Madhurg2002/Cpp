#include <bits/stdc++.h>
using namespace std;
string s;
const static int sz = 7;
map<char, int> mpx, mpy;
int visited[sz][sz] = {false};
#define isvalid(a) (a >= 0 && a < sz)
int solve(int x, int y, int index)
{
    if (index == ((sz * sz) - 1))
    {
        cout<< x << " " << y << endl;
        return (x == sz - 1 && y == 0);
    }
    if (
        visited[x][y] ||
        (x == sz - 1 && y == 0) ||
        (isvalid(x - 1) && isvalid(x + 1) && isvalid(y - 1) && isvalid(y + 1) &&
         ((visited[x - 1][y] && visited[x + 1][y] && !visited[x][y - 1] && !visited[x][y + 1]) ||
          (!visited[x - 1][y] && !visited[x + 1][y] && visited[x][y - 1] && visited[x][y + 1]))) ||
        (isvalid(x - 1) && isvalid(y - 1) && visited[x - 1][y - 1] && !visited[x - 1][y] && !visited[x][y - 1]) ||
        (isvalid(x + 1) && isvalid(y - 1) && visited[x + 1][y - 1] && !visited[x + 1][y] && !visited[x][y - 1]) ||
        (isvalid(x - 1) && isvalid(y + 1) && visited[x - 1][y + 1] && !visited[x - 1][y] && !visited[x][y + 1]) ||
        (isvalid(x + 1) && isvalid(y + 1) && visited[x + 1][y + 1] && !visited[x + 1][y] && !visited[x][y + 1]))
    {
        return 0;
    }
    visited[x][y] = true;
    int result = 0;
    if (s[index] != '?' && isvalid(x + mpx[s[index]]) && isvalid(y + mpy[s[index]]))
        result = solve(x + mpx[s[index]], y + mpy[s[index]], index + 1);
    else
        for (auto a : {'U', 'D', 'L', 'R'})
            if (isvalid(x + mpx[a]) && isvalid(y + mpy[a]))
                result += solve(x + mpx[a], y + mpy[a], index + 1);
    visited[x][y] = false;
    // cout << result << " " << x << " " << y << " " << index << endl;
    return result;
}
int main()
{
    mpx['U'] = -1, mpy['U'] = 0;
    mpx['D'] = 1, mpy['D'] = 0;
    mpx['L'] = 0, mpy['L'] = -1;
    mpx['R'] = 0, mpy['R'] = 1;
    cin >> s;
    cout<<s.size() << endl;
    cout << solve(0, 0, 0);
}