#include <iostream>
#include <map>
using namespace std;
string test()
{
    string s, k = "";
    cin >> s;
    map<char, int> mp;
    for (auto a : s)
        mp[a]++;
    string fs = "", ss = "";
    for (auto m : mp)
    {
        if (m.second % 2 == 1)
        {
            if (k != "")
                return "NO SOLUTION";
            k = m.first;
        }
        string temp(m.second / 2, m.first);
        fs = fs + temp;
        ss = temp + ss;
    }
    return fs + k + ss;
}
int main()
{
    cout << test();
    return 0;
}