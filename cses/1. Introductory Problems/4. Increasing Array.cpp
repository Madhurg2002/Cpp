#include <iostream>
using namespace std;
void test()
{
    int n;
    cin >> n;
    n--;
    long long int c = 0, p = 0, a;
    cin >> p;
    while (n--)
    {
        cin >> a;
        if (a < p)
            c += p - a;
        else
            p = a;
    }
    cout << c;
}
int main()
{
    test();
    return 0;
}