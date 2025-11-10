#include <iostream>
using namespace std;
int graphMat[10][10], color[10], mcol, n;
bool safeColor(int v, int c){
    for(int i=0;i<n;i++) if(graphMat[v][i]==1 && color[i]==c) return false;
    return true;
}
bool colorUtil(int v){
    if(v==n) return true;
    for(int c=1;c<=mcol;c++){
        if(safeColor(v,c)){
            color[v]=c;
            if(colorUtil(v+1)) return true;
            color[v]=0;
        }
    }
    return false;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Graph Coloring  2. Exit\nEnter choice: "; cin>>ch;
        if(ch==1){
            cout<<"Enter n: "; cin>>n;
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>graphMat[i][j];
            cout<<"Enter colors: "; cin>>mcol;
            for(int i=0;i<n;i++) color[i]=0;
            if(colorUtil(0)){
                cout<<"Colors: ";
                for(int i=0;i<n;i++) cout<<color[i]<<" ";
                cout<<endl;
            } else cout<<"No solution\n";
        }
    }while(ch!=2);
    return 0;
}
