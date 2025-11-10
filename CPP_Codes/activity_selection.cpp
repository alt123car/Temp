#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int ch;
    do{
        cout<<"\n1. Activity Selection  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            pair<int,int>* act = new pair<int,int>[n];
            for(int i=0;i<n;i++){ int s,f; cin>>s>>f; act[i]={f,s}; }
            sort(act, act+n);
            cout<<"Selected: "<<endl;
            int last = act[0].first;
            cout<<"("<<act[0].second<<","<<act[0].first<<")\n";
            for(int i=1;i<n;i++){
                if(act[i].second>=last){
                    cout<<"("<<act[i].second<<","<<act[i].first<<")\n";
                    last = act[i].first;
                }
            }
            delete[] act;
        }
    }while(ch!=2);
    return 0;
}
