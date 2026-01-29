#include <bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& arr) {
    int maxSum = arr[0];      // Stores maximum subarray sum
    int currSum = 0;          // Stores current subarray sum

    for (int i = 0; i < arr.size(); i++) {
        currSum += arr[i];            // Extend current subarray
        maxSum = max(maxSum, currSum); // Update maxSum

        if (currSum < 0)
            currSum = 0;              // Reset if negative
    }

    return maxSum;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Maximum Subarray Sum = " << maxSubArray(arr);
    return 0;
}
