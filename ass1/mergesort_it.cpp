#include <iostream>
using namespace std;

void merge(int A[], int temp[], int l, int mid, int h) {
    int i = l;       
    int j = mid + 1; 
    int k = l;       

    while (i <= mid && j <= h) {
        if (A[i] <= A[j])
            temp[k++] = A[i++];
        else
            temp[k++] = A[j++];
    }

    while (i <= mid)
        temp[k++] = A[i++];

    while (j <= h)
        temp[k++] = A[j++];

    
    for (int x = l; x <= h; x++)
        A[x] = temp[x];
}


void mergeSort(int A[], int n) {
    int temp[1000];
    int p, i, l, h, mid;

    for (p = 2; p <= n; p = p * 2) {
        for (i = 0; i + p - 1 < n; i = i + p) {
            l = i;
            h = i + p - 1;
            mid = (l + h) / 2;
            merge(A, temp, l, mid, h);
        }
    }

    if (p / 2 < n) {
        merge(A, temp, 0, (p / 2) - 1, n - 1);
    }
}

int main() {
    int A[] = {9, 3, 7, 5, 6, 4, 8, 2};
    int n = 8;

    mergeSort(A, n);

    for (int i = 0; i < n; i++)
        cout << A[i] << " ";

    return 0;
}