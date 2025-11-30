#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;
    vector<int> start(n), finish(n);
    cout << "Enter start times: ";
    for (int i = 0; i < n; i++) {
        cin >> start[i];
    }
    cout << "Enter finish times: ";
    for (int i = 0; i < n; i++) {
        cin >> finish[i];
    }
    vector<pair<int, int>> activities;
    for (int i = 0; i < n; i++) {
        activities.push_back({finish[i], start[i]});
    }
    sort(activities.begin(), activities.end());
    int count = 0, lastFinish = -1;
    vector<pair<int, int>> selected;
    for (auto &act : activities) {
        if (act.second > lastFinish) {
            selected.push_back({act.second, act.first});
            lastFinish = act.first;
            count++;
        }
    }
    cout << "Selected activities: ";
    for (auto &act : selected) {
        cout << "(" << act.first << "," << act.second << ") ";
    }
    cout << "\nMaximum number of activities: " << count << endl;
    return 0;
}
