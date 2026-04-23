#include <iostream>
using namespace std;
int fun(string s)
{
    vector<int> tem(26, 0);
    for (auto a : s)
        tem[a - 'a']++;
    sort(tem.begin(), tem.end());
    int count = 0;
    for (int i = 25; i >= 0; i--, )
        count = count + tem[i] * ((34 - i) / 9);
    return count;
}
int fun1(string s1, string s2)
{
    map<char, int> mp, mp1;
    for (auto a : s1)
        mp[a]++;
    for (auto a : s1)
        mp1[a]++;
    int count = INT_MAX;
    for (auto a : m1)
        count = min(count, m[a.first] / a.second);
    return a;
}
void fun2()
{
    for (int i = 0; i < 255; i++)
        cout << i << " = " << (char)i << endl;
   cout << (int)' ';
}
int main()
{
    for (int i = 0; i < 255; i++)
        cout << i << " = " << (char)i << endl;
   cout << (int)' ';
}