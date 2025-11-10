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
            int n; cout<<"n: "; cin>>n;
            int *arr = new int[n];
            for(int i=0;i<n;i++) cin>>arr[i];
            int key; cout<<"key: "; cin>>key;
            int pos=linearSearch(arr,n,key);
            if(pos!=-1) cout<<"Found at index "<<pos<<endl; else cout<<"Not found\n";
            delete[] arr;
        }
    }while(ch!=2);
    return 0;
}
