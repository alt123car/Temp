#include <iostream>
#include <algorithm>
using namespace std;
struct Job{ string id; int d; int p; };
bool cmp(Job a, Job b){ return a.p>b.p; }
int main(){
    int ch;
    do{
        cout<<"\n1. Job Sequencing  2. Exit\nEnter choice: "; cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            Job jobs[20];
            for(int i=0;i<n;i++) cin>>jobs[i].id>>jobs[i].d>>jobs[i].p;
            sort(jobs, jobs+n, cmp);
            int maxd=0; for(int i=0;i<n;i++) if(jobs[i].d>maxd) maxd=jobs[i].d;
            string slot[20]; for(int i=0;i<maxd;i++) slot[i]="-";
            int profit=0;
            for(int i=0;i<n;i++){
                for(int j=jobs[i].d-1;j>=0;j--){
                    if(slot[j]=="-"){ slot[j]=jobs[i].id; profit+=jobs[i].p; break; }
                }
            }
            cout<<"Slots: "; for(int i=0;i<maxd;i++) cout<<slot[i]<<" "; cout<<endl;
            cout<<"Profit: "<<profit<<endl;
        }
    }while(ch!=2);
    return 0;
}
