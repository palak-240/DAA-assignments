#include <bits/stdc++.h>
using namespace std;


int maxCoursesForPlan(vector<int>& start, vector<int>& end,
                      int planStart, int planEnd) {

    vector<pair<int,int>> valid;

    for (int i = 0; i < start.size(); i++) {
        if (start[i] >= planStart && end[i] <= planEnd) {
            valid.push_back({end[i], start[i]});
        }
    }

   
    sort(valid.begin(), valid.end());

    int count = 0;
    int lastEnd = -1;

    for (auto &course : valid) {
        int courseEnd = course.first;
        int courseStart = course.second;

        if (courseStart >= lastEnd) {
            count++;
            lastEnd = courseEnd;
        }
    }

    return count;
}

int main() {

    int N = 6;
    vector<int> start = {1, 2, 4, 6, 5, 8};
    vector<int> end   = {3, 5, 6, 7, 9, 10};

    int Q = 3;
    vector<int> plan_start = {1, 2, 4};
    vector<int> plan_end   = {6, 7, 10};

    for (int i = 0; i < Q; i++) {
        int ans = maxCoursesForPlan(start, end,
                                    plan_start[i], plan_end[i]);

        cout << "Plan " << i + 1 << ": "
             << ans << " courses" << endl;
    }

    return 0;
}
