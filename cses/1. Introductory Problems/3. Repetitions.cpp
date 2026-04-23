#include <iostream>
using namespace std;
void test()
{
    string s;
    cin >> s;
    char m = '1';
    int c = 0, k = 0;
    for (auto a : s)
    {
        if (a != m)
        {
            c = 0;
            m = a;
        }
        c++;
        k = max(c, k);
    }
    cout << k;
}
int main()
{
    test();
    return 0;
}