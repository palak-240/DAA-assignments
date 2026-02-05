#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

void maxvalue(vector<int>&v,vector<int>&w,int n,int W){
    int maxval=0;
    vector<pair<double,int>> ratio;
    for(int i=0;i<n;i++){
        ratio.push_back({(double)v[i]/w[i],i});
    }

    sort(ratio.begin(),ratio.end(),[](pair<double,int>&p1,pair<double,int>&p2){
        return p1.first>p2.first;
    });
    double value=0.0;
    for(int i=0;i<n;i++){
        int idx=ratio[i].second;
        if(w[idx]<=W){
            value+=v[idx];
            W-=w[idx];
        }
        else{
            value+=W*ratio[i].first;
            W=0;
        }
    }
cout << "Maximum value: " << value;
}



int main(){
    int n=3;
    vector<int> v={100,60,120};
    vector<int> w={20,10,40};
    int W=50;
    maxvalue(v,w,n,W);
   

}