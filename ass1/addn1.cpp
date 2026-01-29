//text wrap
#include <iostream>
#include <vector>
using namespace std;
bool canFit(int W, int N, int M, const vector<int>& L) {
    int lines = 1;          
    int currentWidth = 0;   

    for (int i = 0; i < N; i++) {
        int space = (currentWidth == 0) ? 0 : 1; 

        if (currentWidth + space + L[i] <= W) 
        {
            currentWidth += space + L[i];
        } 
        else 
        {
            lines++;                 
            currentWidth = L[i];     

            if (lines > M)
                return false;
        }
    }
    return true;
}

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> L(N);
    int low = 0, high = 0;

    for (int i = 0; i < N; i++) {
        cin >> L[i];
        low = max(low, L[i]);  
        high += L[i];
    }

    high += (N - 1);  

    int answer = high;

   
    while (low <= high) {
        int mid = (high - low) / 2;

        if (canFit(mid, N, M, L)) {
            answer = mid;
            high = mid - 1;  
        } else {
            low = mid + 1;   
        }
    }

    cout << answer << endl;
    return 0;
}
