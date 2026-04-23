#include <iostream>
using namespace std;
#include <vector>
void printvec(const vector<int> &vec)
{
    for (auto a : vec)
        cout << a << " ";
    cout << endl;
}
void solve(int n, int a, int b)
{
    vector<int> vec1, vec2;
    for (int i = n; i > (a + b); i--)
    {
        vec1.push_back(i);
        vec2.push_back(i);
    }
    for (int i = 1, j = b+1; i <= a; i++, j++)
    {
        vec1.push_back(i);
        vec2.push_back(j);
    }
    for (int i = a+1, j = 1; i <= a + b; i++, j++)
    {
        vec1.push_back(i);
        vec2.push_back(j);
    }
    printvec(vec1);
    printvec(vec2);
}
int main()
{
    int t, n, a, b;
    cin >> t;
    while (t--)
    {
        cin >> n >> a >> b;
        if (n < a + b || (a + b > 0 && min(a, b) == 0))
            cout << "NO" << endl;
        else
        {
            cout << "YES" << endl;
            solve(n, min(a, b), max(a, b));
        }
    }
}