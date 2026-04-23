#include <iostream>
using namespace std;
void rec(int n){
    if(n==0)return;
    rec(--n);
    cout<<n<<" ";
}
void rec1(int &n){
    if(n==0)return;
    rec1(--n);
    cout<<n<<" ";
}
void rec2(int *n){
    if(n==0)return;
    rec2(--n);
    cout<<n<<" ";
}
int main()
{
    int n=3;
    rec(n);
    rec1(n);
    rec2(*n);
}