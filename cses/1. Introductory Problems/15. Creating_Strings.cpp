#include <iostream>
#include <algorithm>
#include <set>
using namespace std;
void rec(string &str, set<string> &se, int l = 0)
{
    if (l == str.size() - 1)
    {
        se.insert(str);
        return;
    }
    // Permutations made
    for (int i = l; i < str.size(); i++)
    {
        swap(str[l], str[i]);
        rec(str, se, l + 1);
        swap(str[l], str[i]);
    }
}
int main()
{
    set<string> se;
    string str;
    cin >> str;
    rec(str, se);
    cout << se.size() << endl;
    for (auto a : se)
        cout << a << endl;
   return 0;
}