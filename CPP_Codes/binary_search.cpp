#include <iostream>
#include <algorithm>
using namespace std;
int binarySearch(int arr[], int n, int key){
    int low=0, high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==key) return mid;
        else if(arr[mid]<key) low=mid+1;
        else high=mid-1;
    }
    return -1;
}
int main(){
    int ch;
    do{
        cout<<"\n1. Binary Search  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int arr[100];
            for(int i=0;i<n;i++){ cout<<"Element "<<i<<": "; cin>>arr[i]; }
            sort(arr, arr+n);
            cout<<"Enter key: "; int key; cin>>key;
            int pos=binarySearch(arr,n,key);
            if(pos!=-1) cout<<"Found at index "<<pos<<endl; else cout<<"Not found"<<endl;
        }
    }while(ch!=2);
    return 0;
}
