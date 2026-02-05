#include <bits/stdc++.h>
using namespace std;

int minimumCutCost(int m, int n, vector<int> &x, vector<int> &y) {

  
    sort(x.begin(), x.end(), greater<int>());
    sort(y.begin(), y.end(), greater<int>());

    int h = 0, v = 0;
    int horizontalPieces = 1, verticalPieces = 1;
    int totalCost = 0;

    while (h < x.size() && v < y.size()) {
        if (x[h] > y[v]) {
            totalCost += x[h] * verticalPieces;
            horizontalPieces++;
            h++;
        } else {
            totalCost += y[v] * horizontalPieces;
            verticalPieces++;
            v++;
        }
    }

    while (h < x.size()) {
        totalCost += x[h] * verticalPieces;
        horizontalPieces++;
        h++;
    }

    while (v < y.size()) {
        totalCost += y[v] * horizontalPieces;
        verticalPieces++;
        v++;
    }

    return totalCost;
}

int main() {

    int m = 3, n = 3;
    vector<int> x = {2, 1};
    vector<int> y = {3, 1};

    cout << "Minimum total cutting cost = "
         << minimumCutCost(m, n, x, y) << endl;

    return 0;
}
