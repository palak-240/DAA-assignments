#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

class job{

    public:

    int id;
    int deadline;
    int profit;

    job(int id,int deadline,int profit){
        this->id=id;
        this->deadline=deadline;
        this->profit=profit;
    }

};


void maxprofit(int d[],int p[],int n){
    vector<job> jobs;

    for(int i=0;i<n;i++){
        jobs.emplace_back(i+1,d[i],p[i]);
    }

    sort(jobs.begin(),jobs.end(),[](job &p1, job &p2){
            return p1.profit>p2.profit;
    });

   int maxdeadline=0;
   for(auto &j: jobs)
        maxdeadline=max(maxdeadline,j.deadline);

    vector<bool> slot(maxdeadline+1,false);
    int profit=0, count=0;
    cout << "Jobs selected: ";

    for(auto &i: jobs){
        for(int j=i.deadline;j>0;j--){
            if(!slot[j]){
                slot[j]=true;
                profit+=i.profit;
                count++;
                cout<<"job" << i.id << " ";
                break;
            }
        }
    }
    
    cout<<"\n JOBS:"<<count;
    cout<<"\n Maximum profit:"<<profit;
}

int main(){
    int n=5;
    int d[n]={2,1,2,1,3};
    int p[n]={100,19,27,25,15};

    maxprofit(d,p,n);
   

}