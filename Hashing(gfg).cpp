#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;
void distinct_elements_in_window(vector<int> a, int k)
{
    int n = a.size(), t;
    unordered_map<int, int> m;
    for (int i = 0; i < k; i++)
    {
        auto it = m.find(a[i]);
        if (it == m.end())
            m.insert({a[i], 1});
        else
        {
            t = it->second;
            it->second = t + 1;
        }
    }
    cout << m.size() << " ";
    for (int i = k; i < n; i++)
    {
        auto it = m.find(a[i]);
        if (it == m.end())
            m.insert({a[i], 1});
        else
        {
            t = it->second;
            it->second = t + 1;
        }
        auto it2 = m.find(a[i - k]);
        t = it2->second;
        if (t == 1)
            m.erase(it2);
        else
            it2->second = t - 1;
        cout << m.size() << " ";
        }
}
int longest_sequence(vector<int> a)
{
    int n = a.size(), res = 1, c = 1;
    unordered_set<int> s(n);
    for (int i = 0; i < n; i++)
    {
        s.insert(a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (s.find(a[i] - 1) == s.end())
        {
            c = 1;
            while (s.find(a[i] + c) != s.end())
            {
                c++;
            }
            res = max(res, c);
        }
    }
    return res;
}
vector<int> multipling(vector<int> a)
{
    int n = a.size();
    vector<int> ans(n), l(n), r(n);
    l[0] = 1;
    r[n - 1] = 1;
    for (int i = 1; i < n; i++)
    {
        l[i] = l[i - 1] * a[i - 1];
        r[n - i - 1] = r[n - i] * a[n - i];
    }
    for (int i = 0; i < n; i++)
    {
        ans[i] = r[i] * l[i];
        cout << ans[i] << " ";
    }
    cout << endl;
    return ans;
}
int Longest_Subarray_With_equal_0_N_1(vector<int> a)
{

    int n = a.size(), sum = 0, res = 0;
    unordered_map<int, int> s;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
            a[i] = -1;
        sum += a[i];
        if (sum == 0)
            res = i + 1;
        if (s.find(sum) == s.end())
            s.insert({sum, i});
        else
            res = max(res, i - s[sum]);
    }
    return res;
}
int Longest_Subarray_With_Given_Sum(vector<int> a, int given_sum)
{
    int n = a.size(), sum = 0, res = 0;
    unordered_map<int, int> s;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
        if (sum == given_sum)
            res = i + 1;
        if (s.find(sum) == s.end())
            s.insert({sum, i});
        if (s.find(sum - given_sum) != s.end())
            res = max(res, i - s[sum - given_sum]);
    }
    return res;
}
int common_span_in_2_binary_array(vector<int> a, vector<int> b)
{
    int n = a.size();
    vector<int> temp(n);
    for (int i = 0; i < n; i++)
    {
        temp[i] = a[i] - b[i];
    }
    return Longest_Subarray_With_Given_Sum(temp, 0);
}
int Subarray_With_Given_Sum(vector<int> a, int given_sum)
{
    int n = a.size(), sum = 0;
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
        if (s.find(sum - given_sum) != s.end() || sum == given_sum)
        {
            return 1;
        }
        s.insert(sum);
    }
    return 0;
}
int Subarray_With_Zero_Sum(vector<int> a)
{
    int n = a.size(), sum = 0;
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
        if (s.find(sum) != s.end() || !sum)
        {
            return 1;
        }
        s.insert(sum);
    }
    return 0;
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

#endif

    int n, m, given_sum;
    cin >> n >> given_sum;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin >> m;
    vector<int> b(m), c(m);
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> c[i];
    }
    cout << "Subarray With Zero Sum:-  " << Subarray_With_Zero_Sum(a) << endl;
    cout << "Subarray With Given Sum:-  " << Subarray_With_Given_Sum(a, given_sum) << endl;
    cout << "Longest Subarray With Given Sum:-  " << Longest_Subarray_With_Given_Sum(a, given_sum) << endl;
    cout << "Longest Subarray With equal 0 and 1:-  " << Longest_Subarray_With_equal_0_N_1(b) << endl;
    cout << "common_span_in_2_binary_array :- " << common_span_in_2_binary_array(b, c) << endl;
    multipling(a);
    cout << longest_sequence(a);
    cin >> n >> m;
    vector<int> d(n);
    for (int i = 0; i < n; i++)
    {
        cin >> d[i];
    }
    cout << "distinct_elements_in_window :- ";
    distinct_elements_in_window(d, m);
}