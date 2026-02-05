#include <iostream>
#include <algorithm>
using namespace std;

void minPlatforms(int  at[],int  dt[],int n){
    int i=1,j=0;
    int count=1,maxcount=1;
    sort(at,at+n);
    sort(dt,dt+n);

    while(i<n && j<n){
        if(at[i]<=dt[j]){
            count++;
            i++;
        }
        else{
            count--;
            j++;
        }
        maxcount=max(count,maxcount);

    }
    cout<<"min no. of platforms:"<<maxcount;


}

int main() {
    int n = 6;
    int at[] = {900, 945, 955, 1100, 1500,1800};
    int dt[] = {920, 1200, 1130, 1150, 1900,2000};
    minPlatforms(at, dt, n);

    return 0;
}