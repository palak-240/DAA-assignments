//median(from subarray where odd length nd greater then 2) smalest median n-2 times remove
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int A[100];   

    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }

    sort(A, A + N);

    cout << A[N-1] + A[N-2] << endl;

    return 0;
}
