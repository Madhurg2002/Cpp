#include <iostream>
#include <cmath>
using namespace std;
void printB(int num, int ts)
{
    if (ts == 0)
        return;
    printB(num / 2, ts - 1);
    cout << num % 2;
}
void test()
{
    int t;
    cin >> t;

    int size = pow(2, t);
    for (int i = 0; i < size; i++)
    {
        printB(i ^ i / 2, t);
        cout << endl;
    }
}
int main()
{
    test();
    return 0;
}