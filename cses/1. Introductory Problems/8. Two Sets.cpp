#include <vector>
#include <iostream>
using namespace std;
void printvec(const vector<long long> &vec)
{
    cout << vec.size() << endl;
    for (long long i = 0; i < vec.size(); i++)
    {
        cout << vec[i] << " ";
    }
    cout << endl;
}
int main()
{
    long long n;
    cin >> n;
    long long sum = n * (n + 1) / 2;
    if (sum % 2 != 0)
        cout << "NO" << endl;
    else
    {
        vector<long long> vec, vec1;
        cout << "YES" << endl;
        long long half = sum / 2;
        long long firstSetSum = 0;    
        for (long long i = n; i > 0; i--)
        {
            if (firstSetSum + i > half)
            {
                vec1.push_back(i);
                continue;
            }
            vec.push_back(i);
            firstSetSum += i;
        }
        printvec(vec);
        printvec(vec1);
    }
}