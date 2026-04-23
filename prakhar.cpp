#include <iostream>
#include <vector>
#include <numeric>

// Function if each cell in matrix has a valuse of its row X col, what will be the median(string) of the matrix as output can be large
unsigned long long int median_of_matrix(unsigned long long int n)
{
    unsigned long long int start = 1, end = n * n;
    while (start < end)
    {
        unsigned long long int mid = (start + end) / 2;
        unsigned long long int count = 0;
        for (unsigned long long int i = 1; i <= n; i++)
            count += std::min(n, mid / i);
        if (count < (n * n + 1) / 2)
            start = mid + 1;
        else
            end = mid;
    }
    return start;
}

// Function to calculate GCD of two numbers
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

// Function to maximize GCD
int maximize_gcd(std::vector<int> arr)
{
    int n = arr.size();
    int prefix_gcd[n], suffix_gcd[n];
    prefix_gcd[0] = arr[0];
    suffix_gcd[n - 1] = arr[n - 1];
    for (int i = 1; i < n; i++)
        prefix_gcd[i] = gcd(prefix_gcd[i - 1], arr[i]);
    for (int i = n - 2; i >= 0; i--)
        suffix_gcd[i] = gcd(suffix_gcd[i + 1], arr[i]);
    int result = std::max(suffix_gcd[1], prefix_gcd[n - 2]);
    for (int i = 1; i < n - 1; i++)
        result = std::max(result, gcd(prefix_gcd[i - 1], suffix_gcd[i + 1]));
    return result;
}

// Example usage:
int main()
{
    std::cout<<"Median of 3X3 matrix: "<<median_of_matrix(5)<<std::endl;
    std::vector<int> arr = {12, 15, 18, 24};
    int result = maximize_gcd(arr);
    std::cout << "Maximum GCD: " << result<< std::endl;
    return 0;
}