#include <map>
#include <iostream>
using namespace std;
int main()
{
    int n, x;
    cin >> n;
    map<int, int> m;
    while (n--)
    {
        cin >> x;
        m[x]++;
    }
    cout<<m.size();
}