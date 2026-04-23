#include <iostream>
#include <string>
using namespace std;
string test()
{
    int n, j = -1, te = 0;
    string s, sr;
    cin >> n >> s;
    sr = s;
    // bool te = false;
    for (int i = 0; i <= n / 2; i++)
    {
        if (s[i] != s[n - i - 1])
        {
            if (j != i - 1)
                te++;
            j++;
        }
    }
    // cout << te;
    return !te? "Yes" : "No";
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        cout << test() << endl;
    return 0;
}