#include <bits/stdc++.h>

using namespace std;

struct Activity {
    int start;
    int finish;
};

// Comparator to sort activities by finish time
bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

void activitySelection(vector<Activity>& activities) {
    // Step 1: Sort by finish time
    sort(activities.begin(), activities.end(), compare);

    cout << "Selected activities (start, finish):\n";

    // Step 2: Always select the first activity
    int lastFinish = activities[0].finish;
    cout << "(" << activities[0].start << ", " << activities[0].finish << ")\n";

    // Step 3: Check remaining activities
    for (int i = 1; i < activities.size(); i++) {
        if (activities[i].start >= lastFinish) {
            cout << "(" << activities[i].start << ", " << activities[i].finish << ")\n";
            lastFinish = activities[i].finish;
        }
    }
}

int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    vector<Activity> activities(n);

    cout << "Enter start and finish time of activities:\n";
    for (int i = 0; i < n; i++) {
        cin >> activities[i].start >> activities[i].finish;
    }

    activitySelection(activities);

    return 0;
}
