#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int ch;
    do{
        cout<<"\n1. Activity Selection  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int start[100], finish[100];
            for(int i=0;i<n;i++){ cout<<"Start for "<<i<<": "; cin>>start[i]; cout<<"Finish for "<<i<<": "; cin>>finish[i]; }
            int order[100];
            for(int i=0;i<n;i++) order[i]=i;
            // simple selection sort by finish times on pairs
            for(int i=0;i<n-1;i++){
                for(int j=i+1;j<n;j++){
                    if(finish[order[i]]>finish[order[j]]){ int t=order[i]; order[i]=order[j]; order[j]=t; }
                }
            }
            cout<<"Selected activities:\n";
            int lastFinish = -1;
            for(int k=0;k<n;k++){
                int i=order[k];
                if(start[i]>=lastFinish){
                    cout<<"("<<start[i]<<","<<finish[i]<<")\n";
                    lastFinish = finish[i];
                }
            }
        }
    }while(ch!=2);
    return 0;
}
