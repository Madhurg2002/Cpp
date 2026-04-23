#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("input.txt", "r", stdin);
    int n;
    cin >> n;
    int m = n;
    char comma = (char)34;
    vector<pair<int, string>> words;
    while (n)
    {
        string s;
        int no;
        cin >> no >> s >> s;
        // cout << n << s;
        if (no != 0)
        {
            n--;
            words.push_back(make_pair(no, s));
            cout << n << " ";
        }
    }

    while (m--)
        cout << "{" << comma << words[m].second << " " << words[m].first << comma << "},";
    sort(words.begin(), words.end());
    while (m--)
        cout << "{" << comma << words[m].second << " " << words[m].first << comma << "},";
}
