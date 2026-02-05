#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

void maxactivities(int s[],int f[],int n){
    vector<pair<int,int>> act;

    for(int i=0;i<n;i++){
        act.push_back({s[i],f[i]});
    }

    sort(act.begin(),act.end(),[](pair<int,int>&p1,pair<int,int>&p2){
            return p1.second<p2.second;
    });

    cout<<"("<<act[0].first<<","<<act[0].second<<")\n";
    int count =1;
    int endtime=act[0].second;
    for(int i=1;i<n;i++){
        if(act[i].first>=endtime){
            cout<<"("<<act[i].first<<","<<act[i].second<<")\n";
            count++;
            endtime=act[i].second;
        }
    }

    cout<<"Maximum number of count:"<<count;
}

int main(){
    int n=6;
    int s[n]={1,3,0,5,8,5};
    int f[n]={2,4,6,7,9,9};

    maxactivities(s,f,n);
   

}