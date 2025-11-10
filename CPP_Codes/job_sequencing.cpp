#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Job{ string id; int d,p; };
bool cmp(Job a, Job b){ return a.p>b.p; }
int main(){
    int ch;
    do{
        cout<<"\n1. Job Sequencing  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            vector<Job> jobs(n);
            for(int i=0;i<n;i++){ cin>>jobs[i].id>>jobs[i].d>>jobs[i].p; }
            sort(jobs.begin(), jobs.end(), cmp);
            int maxd=0; for(auto &j:jobs) if(j.d>maxd) maxd=j.d;
            vector<string> slot(maxd, "-");
            int profit=0;
            for(auto &j:jobs){
                for(int k=j.d-1;k>=0;k--){
                    if(slot[k]=="-"){ slot[k]=j.id; profit+=j.p; break; }
                }
            }
            cout<<"Slots: "; for(auto &s:slot) cout<<s<<" "; cout<<endl;
            cout<<"Profit: "<<profit<<endl;
        }
    }while(ch!=2);
    return 0;
}
