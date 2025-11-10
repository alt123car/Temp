#include <iostream>
#include <algorithm>
using namespace std;
int perm[10];
int main(){
    int ch;
    do{
        cout<<"\n1. TSP  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int g[10][10];
            for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>g[i][j];
            int cities[10]; int m=0;
            for(int i=1;i<n;i++){ cities[m++]=i; }
            int best=1e9;
            int bestperm[10];
            sort(cities, cities+m);
            do{
                int cost=0; int k=0;
                for(int i=0;i<m;i++){ cost+=g[k][cities[i]]; k=cities[i]; }
                cost+=g[k][0];
                if(cost<best){ best=cost; for(int i=0;i<m;i++) bestperm[i]=cities[i]; }
            } while(next_permutation(cities, cities+m));
            cout<<"Best cost: "<<best<<endl;
            cout<<"Path: 0 ";
            for(int i=0;i<m;i++) cout<<bestperm[i]<<" ";
            cout<<"0\n";
        }
    }while(ch!=2);
    return 0;
}
