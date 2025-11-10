#include <iostream>
using namespace std;
int linearSearch(int arr[], int n, int key){
    for(int i=0;i<n;i++) if(arr[i]==key) return i;
    return -1;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Linear Search  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int arr[100];
            for(int i=0;i<n;i++){ cout<<"Element "<<i<<": "; cin>>arr[i]; }
            int key; cout<<"Key: "; cin>>key;
            int pos = linearSearch(arr,n,key);
            if(pos!=-1) cout<<"Found at index "<<pos<<endl; else cout<<"Not found"<<endl;
        }
    }while(ch!=2);
    return 0;
}
