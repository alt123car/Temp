#include <iostream>
#include <vector>
using namespace std;
void subsetSum(vector<int>& arr, int target, vector<int>& cur, int idx){
    int s=0; for(int x:cur) s+=x;
    if(s==target){ for(int x:cur) cout<<x<<" "; cout<<endl; }
    if(s>=target || idx==arr.size()) return;
    for(int i=idx;i<arr.size();i++){
        cur.push_back(arr[i]);
        subsetSum(arr,target,cur,i+1);
        cur.pop_back();
    }
}
int main(){
    int ch;
    do{
        cout<<"\n1. Sum of Subsets  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            vector<int> arr(n);
            for(int i=0;i<n;i++) cin>>arr[i];
            int target; cout<<"target: "; cin>>target;
            vector<int> cur;
            subsetSum(arr,target,cur,0);
        }
    }while(ch!=2);
    return 0;
}
