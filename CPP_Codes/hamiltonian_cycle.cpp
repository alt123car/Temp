#include <iostream>
#include <vector>
using namespace std;
bool safe(int v, vector<vector<int>>& g, vector<int>& path, int pos){
    if(g[path[pos-1]][v]==0) return false;
    for(int i=0;i<pos;i++) if(path[i]==v) return false;
    return true;
}
bool solve(vector<vector<int>>& g, vector<int>& path, int pos){
    int n=g.size();
    if(pos==n) return g[path[pos-1]][path[0]]==1;
    for(int v=1; v<n; v++){
        if(safe(v,g,path,pos)){
            path[pos]=v;
            if(solve(g,path,pos+1)) return true;
            path[pos]=-1;
        }
    }
    return false;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Hamiltonian Cycle  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            vector<vector<int>> g(n, vector<int>(n));
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>g[i][j];
            vector<int> path(n, -1); path[0]=0;
            if(solve(g,path,1)){ cout<<"Cycle: "; for(int x:path) cout<<x<<" "; cout<<"0\n"; }
            else cout<<"No cycle\n";
        }
    }while(ch!=2);
    return 0;
}
