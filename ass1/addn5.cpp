
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int specialty = 0;

   
    for(int x : arr) {
        vector<int> temp(n);

    
        for(int i = 0; i < n; i++) {
            if(arr[i] > x) temp[i] = 1;
            else temp[i] = 0;
        }

        bool isSpecial = false;
        for(int i = 0; i < n; i++) {
            int sum = 0;
            for(int j = i; j < n; j++) {
                sum += temp[j];
                if(sum == k) {
                    isSpecial = true;
                    break;
                }
                if(sum > k) break;
            }
            if(isSpecial) break;
        }

        if(isSpecial) specialty += x;
    }

    cout << specialty << endl;
    return 0;
}

