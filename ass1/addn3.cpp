#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, H, W;
        cin >> N >> H >> W;

        int low = 0;
        int high = max(H, W) * N;   
        int ans = high;

        while (low <= high) {
            int mid =(high - low) / 2;

            int w = mid / W;
            int h = mid / H;

           
            if (cntW > 0 && cntH > 0 && (long long)w * h >= N) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        cout << ans << endl;
    }

    return 0;
}

