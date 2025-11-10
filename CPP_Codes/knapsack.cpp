#include <iostream>
using namespace std;
int knapsack(int n, int W, int val[], int wt[]){
    int dp[101][101]={0};
    for(int i=1;i<=n;i++){
        for(int w=1;w<=W;w++){
            if(wt[i-1]<=w){
                int v1 = val[i-1] + dp[i-1][w-wt[i-1]];
                int v2 = dp[i-1][w];
                dp[i][w] = (v1>v2)?v1:v2;
            } else dp[i][w]=dp[i-1][w];
        }
    }
    for(int i=0;i<=n;i++){
        for(int w=0;w<=W;w++) cout<<dp[i][w]<<" ";
        cout<<endl;
    }
    return dp[n][W];
}
int main(){
    int ch;
    do{
        cout<<"\n1. Knapsack  2. Exit\nEnter choice: "; cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int val[100], wt[100];
            for(int i=0;i<n;i++){ cout<<"Value for "<<i<<": "; cin>>val[i]; cout<<"Weight for "<<i<<": "; cin>>wt[i]; }
            int W; cout<<"Capacity: "; cin>>W;
            cout<<"Max value: "<<knapsack(n,W,val,wt)<<endl;
        }
    }while(ch!=2);
    return 0;
}
