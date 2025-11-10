#include <iostream>
#include <vector>
using namespace std;
bool is_safe(int v, vector<vector<int>>& g, vector<int>& color, int c){
    for(int i=0;i<g.size();i++) if(g[v][i]==1 && color[i]==c) return false;
    return true;
}
bool solve(vector<vector<int>>& g, int m, vector<int>& color, int v){
    if(v==g.size()) return true;
    for(int c=1;c<=m;c++){
        if(is_safe(v,g,color,c)){
            color[v]=c;
            if(solve(g,m,color,v+1)) return true;
            color[v]=0;
        }
    }
    return false;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Graph Coloring  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            vector<vector<int>> g(n, vector<int>(n));
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>g[i][j];
            int m; cout<<"colors: "; cin>>m;
            vector<int> color(n,0);
            if(solve(g,m,color,0)){
                cout<<"Colors: "; for(int x:color) cout<<x<<" "; cout<<endl;
            } else cout<<"No solution\n";
        }
    }while(ch!=2);
    return 0;
}
