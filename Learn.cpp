#include <iostream>
using namespace std;
void recursive(int c)
{
begin:
    if (c < 10)
    {
        c++;
        cout<<c<<" ";
        goto begin;
    }
}
int main()
{
    recursive(6);
}