#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {588, 665, 216, 113, 642, 4, 836, 114, 851, 492, 819, 237};
    vector<int> prime = {853,
                         857,
                         857,
                         859,
                         859,
                         863,
                         863,
                         877,
                         877,
                         881,
                         881,
                         883,
                         883,
                         887,
                         887,
                         907,
                         907,
                         911,
                         911,
                         919,
                         919,
                         929,
                         929,
                         937,
                         937,
                         941,
                         941,
                         947,
                         947,
                         953,
                         953,
                         967,
                         967,
                         971,
                         971,
                         977,
                         977,
                         983,
                         983,
                         991,
                         991,
                         997,
                         997};
    int p = -1,x = -1;
    for (int i = 1; i < 999; i++)
    {
        
        for (int j = 1; j < 999; j++)
        {
            int val = pow(i, j);
            for (int k = 0; k <prime.size();k+=2){
                int t = val%prime[k];
                x;
            }
        }
    }
    cout << return 0;
}