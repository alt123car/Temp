#include <iostream>
using namespace std;
int arrs[20];
void subsetSum(int n, int target, int cur[], int curSize, int idx){
    int s=0;
    for(int i=0;i<curSize;i++) s+=cur[i];
    if(s==target){ for(int i=0;i<curSize;i++) cout<<cur[i]<<" "; cout<<endl; }
    if(s>=target || idx==n) return;
    for(int i=idx;i<n;i++){
        cur[curSize]=arrs[i];
        subsetSum(n,target,cur,curSize+1,i+1);
    }
}
int main(){
    int ch;
    do{
        cout<<"\n1. Sum of Subsets  2. Exit\nEnter choice: "; cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            for(int i=0;i<n;i++) cin>>arrs[i];
            int target; cout<<"Target: "; cin>>target;
            int cur[20];
            subsetSum(n,target,cur,0,0);
        }
    }while(ch!=2);
    return 0;
}
