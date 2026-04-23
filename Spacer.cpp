#include <iostream>
using namespace std;
int main()
{
    int size;
    cin >> size;
    string s;
    cin >> s;
    string n = "";
    for (int i = 0; i < s.size(); i++)
    {
        for (int j = 0; j < size; j++)
        {
            n += s[i * size + j];
        }
        n += " ";
    }
    cout << n;
}