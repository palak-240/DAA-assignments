//digit sum
#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

void merge(vector<int>& a, int l, int m, int r) {
    vector<int> left(a.begin() + l, a.begin() + m + 1);
    vector<int> right(a.begin() + m + 1, a.begin() + r + 1);

    int i = 0, j = 0, k = l;
    while (i < left.size() && j < right.size()) {
        if (left[i] > right[j])
            a[k++] = left[i++];
        else
            a[k++] = right[j++];
    }

    while (i < left.size()) a[k++] = left[i++];
    while (j < right.size()) a[k++] = right[j++];
}

void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

void solve() {
    int N;
    string S;
    cin >> N >> S;

    int sum1 = 0, sum2 = 0;
    for (int i = 0; i < N; i++) sum1 += S[i] - '0';
    for (int i = N; i < 2 * N; i++) sum2 += S[i] - '0';

    int diff = sum1 - sum2;
    if (diff == 0) {
        cout << 0 << endl;
        return;
    }

    vector<int> gain;

    if (diff > 0) {
        for (int i = 0; i < N; i++)
            gain.push_back(S[i] - '0');
        for (int i = N; i < 2 * N; i++)
            gain.push_back(9 - (S[i] - '0'));
    } else {
        diff = -diff;
        
        for (int i = 0; i < N; i++)
            gain.push_back(9 - (S[i] - '0'));
        for (int i = N; i < 2 * N; i++)
            gain.push_back(S[i] - '0');
    }

    mergeSort(gain, 0, gain.size() - 1);

    int moves = 0;
    for (int g : gain) {
        if (diff <= 0) break;
        diff -= g;
        moves++;
    }

    cout << moves << endl;
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}

