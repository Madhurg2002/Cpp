#include <iostream>
using namespace std;
void test(){
    string s;
    cin>>s;
    int count=-1,m=-1;
    for(auto a:s){
        if((a>='A' && a<='Z')||(a>='a' && a<='z'))
            count++;
        else{
            m=max(m,count+1);
            count=0;
        }
    }
    if(m!=-1){
        m=max(m,count);
    }
    cout<<m;
}
int main()
{
    test();
    return 0;
}