#include <iostream>
#include <vector>
using namespace std;
int firstoccourance(vector<int> v, int low, int high, int find)
{
    int mid = (low + high) / 2;
    if (v[mid] > find)
        return firstoccourance(v, low, mid + 1, find);
    else if (v[mid] < find)
        return firstoccourance(v, mid - 1, high, find);
    else
    {
        if (mid == v.size() - 1 || v[mid] != v[mid - 1])
            return mid;
        else
            return firstoccourance(v, mid - 1, high, find);
    }
}
int lastoccourance(vector<int> v, int low, int high, int find, int n)
{
    if(low>high)return -1;
    int mid = (low + high) / 2;
    if (v[mid] > find)
        return lastoccourance(v, low, mid + 1, find, n);
    else if (v[mid] < find)
        return lastoccourance(v, mid - 1, high, find, n);
    else
    {
        if (mid == n - 1 || v[mid] != v[mid + 1])
            return mid;
        else
            return lastoccourance(v, low, mid + 1, find, n);
    }
}
int first(int arr[], int low, int high, int x, int n)
{
    if (high >= low) {
        int mid = (low +high) / 2;
        if ((mid == 0 || x > arr[mid - 1]) && arr[mid] == x)
            return mid;
        else if (x > arr[mid])
            return first(arr, (mid + 1), high, x, n);
        else
            return first(arr, low, (mid - 1), x, n);
    }
    return -1;
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl
         << firstoccourance(v, 0, n + 1, x)  << endl
         << lastoccourance(v, 0, n, x, n) ;
}