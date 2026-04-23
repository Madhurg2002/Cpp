#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long int solve()
{
    long long int n;
    cin >> n;
    vector<long long int> a(n);
    for (long long int i = 0; i < n; i++)
        cin >> a[i];
    long long int sum = 0, max_sum = a[0];
    for (long long int i = 0; i < n; i++)
    {
        sum += a[i];
        max_sum = max(max_sum, sum);
        if (sum < 0)
            sum = 0;
    }
    return max_sum;
}
int main()
{
    cout << solve() << endl;
    return 0;
}