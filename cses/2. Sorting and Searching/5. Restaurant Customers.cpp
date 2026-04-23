#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void test()
{
    int n;
    cin >> n ;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i]>>b[i];
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int ans=0;
    for (int i=0,j=0; i < n; i++)
    {
        while(a[i] >= b[j])
            j++;
        ans= max(ans, i - j + 1);
    }
    cout<< ans << endl;
}
int main()
{
    test();
    return 0;
}