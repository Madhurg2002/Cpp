#include <iostream>
#include <vector>

using namespace std;

int main() {
    int numOfMembers, numOfActivities, numOfHours;
    cin >> numOfMembers >> numOfActivities >> numOfHours;

    // Step 2
    vector<vector<int>> activities(numOfMembers + 1, vector<int>(numOfActivities + 1, 0));

    // Step 3
    for (int i = 0; i < numOfHours; i++) {
        int first, last, activityType;
        cin >> first >> last >> activityType;
        for (int j = first; j <= first + numOfHours - 1; j++) {
            activities[j][activityType] = activityType;
        }
    }

    // Step 5
    vector<int> max_counts(numOfActivities + 1, 0);
    for (int activity_id = 0; activity_id <= numOfActivities; activity_id++) {
        int count = 0;
        for (int member_id = 1; member_id <= numOfMembers; member_id++) {
            if (activities[member_id][activity_id] == activity_id) {
                count++;
            }
        }
        if (count > max_counts[activity_id]) {
            max_counts[activity_id] = count;
        }
    }

    // Step 6
    for (int i = 0; i < numOfHours; i++) {
        cout << max_counts[i] << " ";
    }
    cout << endl;

    return 0;
}