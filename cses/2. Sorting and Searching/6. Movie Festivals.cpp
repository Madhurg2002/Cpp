#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int solve() {
    int n;
    cin >> n;
    vector<pair<int, int>> movies(n);
    for (int i = 0; i < n; i++) {
        cin >> movies[i].first >> movies[i].second; // Read start and end times
    }
    sort(movies.begin(), movies.end(), [](const pair<int, int>& p1, const pair<int, int>& p2) {
        return p1.second < p2.second;  
    });
    int timeElapsed = 0, moviesWatched = 0;
    
    for (int i = 0; i < n; i++) {
        if (movies[i].first >= timeElapsed) {
            moviesWatched++;
            timeElapsed = movies[i].second; 
        }
    }
    return moviesWatched;
}

int main() {
    cout << solve() << endl;
    return 0;
}