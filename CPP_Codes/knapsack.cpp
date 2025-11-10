#include <iostream>
using namespace std;
int knapsack(int n, int W, int val[], int wt[]){
    int **dp = new int*[n+1];
    for(int i=0;i<=n;i++){ dp[i]=new int[W+1]; for(int w=0;w<=W;w++) dp[i][w]=0; }
    for(int i=1;i<=n;i++){
        for(int w=1;w<=W;w++){
            if(wt[i-1]<=w) dp[i][w]=max(val[i-1]+dp[i-1][w-wt[i-1]], dp[i-1][w]);
            else dp[i][w]=dp[i-1][w];
        }
    }
    for(int i=0;i<=n;i++){
        for(int w=0;w<=W;w++) cout<<dp[i][w]<<" ";
        cout<<endl;
    }
    int res=dp[n][W];
    for(int i=0;i<=n;i++) delete[] dp[i];
    delete[] dp;
    return res;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Knapsack  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            int *val=new int[n]; int *wt=new int[n];
            for(int i=0;i<n;i++){ cout<<"value weight: "; cin>>val[i]>>wt[i]; }
            int W; cout<<"Capacity: "; cin>>W;
            cout<<"Max value: "<<knapsack(n,W,val,wt)<<endl;
            delete[] val; delete[] wt;
        }
    }while(ch!=2);
    return 0;
}
