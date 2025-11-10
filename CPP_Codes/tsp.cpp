#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int ch;
    do{
        cout<<"\n1. TSP  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            vector<vector<int>> g(n, vector<int>(n));
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>g[i][j];
            vector<int> perm;
            for(int i=1;i<n;i++) perm.push_back(i);
            int best=1e9;
            vector<int> bestp;
            do{
                int cost=0, k=0;
                for(int x:perm){ cost+=g[k][x]; k=x; }
                cost+=g[k][0];
                if(cost<best){ best=cost; bestp=perm; }
            } while(next_permutation(perm.begin(), perm.end()));
            cout<<"Cost: "<<best<<endl;
            cout<<"Path: 0 ";
            for(int x:bestp) cout<<x<<" ";
            cout<<"0\n";
        }
    }while(ch!=2);
    return 0;
}
