#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> fib = {1, 1};
int fibonacci(int n)
{
    if (n >= fib.size())
        fib.push_back(fibonacci(n - 1) + fibonacci(n - 2));
    return fib[n];
}
void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        vector<int> dim(3);
        for (int j = 0; j < 3; j++)
            cin >> dim[j];
        sort(dim.begin(), dim.end());
        // for (int j = 0; j < 3; j++)
        // {
        //     cout << dim[j] << " ";
        // }

        cout << (dim[0] >= fibonacci(n) && dim[1] >= fibonacci(n) && dim[2] >= fibonacci(n + 1));
    }
}
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        solve();
        cout << endl;
    }
}