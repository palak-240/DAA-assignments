#include <bits/stdc++.h>
using namespace std;

class Customer {
public:
    int arr, dep, pref;
};

int maxCustomers(int K, vector<Customer> &customers) {

    
    vector<vector<pair<int,int>>> groups(K + 1);
    for (auto &c : customers) {
        groups[c.pref].push_back({c.arr, c.dep});
    }

    int total = 0;

    
    for (int i = 1; i <= K; i++) {
        auto &v = groups[i];
        if (v.empty()) continue;

        sort(v.begin(), v.end(),
             [](pair<int,int> a, pair<int,int> b) {
                 return a.second < b.second;
             });

        int count = 1;
        int lastEnd = v[0].second;

        for (int j = 1; j < v.size(); j++) {
            if (v[j].first >= lastEnd) {
                count++;
                lastEnd = v[j].second;
            }
        }

        total += count;
    }

    return total;
}

int main() {

    int K = 3;

    vector<Customer> customers = {
        {1,4,1},
        {2,5,1},
        {3,6,2},
        {5,7,1},
        {4,8,2},
        {6,9,3}
    };

    cout << "Maximum number of customers that can dine = "
         << maxCustomers(K, customers) << endl;

    return 0;
}
