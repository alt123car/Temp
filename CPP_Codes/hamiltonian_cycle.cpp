#include <iostream>
using namespace std;
int n;
int graph[10][10];
int pathArr[10];
bool isSafe(int v, int pos){
    if(graph[pathArr[pos-1]][v]==0) return false;
    for(int i=0;i<pos;i++) if(pathArr[i]==v) return false;
    return true;
}
bool hamUtil(int pos){
    if(pos==n) return graph[pathArr[pos-1]][pathArr[0]]==1;
    for(int v=1; v<n; v++){
        if(isSafe(v,pos)){
            pathArr[pos]=v;
            if(hamUtil(pos+1)) return true;
            pathArr[pos]=-1;
        }
    }
    return false;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Hamiltonian Cycle  2. Exit\nEnter choice: "; cin>>ch;
        if(ch==1){
            cout<<"Enter n: "; cin>>n;
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>graph[i][j];
            for(int i=0;i<n;i++) pathArr[i]=-1;
            pathArr[0]=0;
            if(hamUtil(1)){
                cout<<"Cycle: ";
                for(int i=0;i<n;i++) cout<<pathArr[i]<<" ";
                cout<<"0\n";
            } else cout<<"No cycle\n";
        }
    }while(ch!=2);
    return 0;
}
