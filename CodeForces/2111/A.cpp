#include <iostream>
#include <vector>
using namespace std;
int solve()
{
    int n;
    cin >> n;
    long long int s = 0, ans = 1;
    while (s < n)
    {
        s = s * 2 + 1;
        // cout << s << " ";
        ans += 2;
    }
    return ans;
}
int main()
{
    int n;
    cin >> n;
    while (n--)
        cout << solve() << endl;
}