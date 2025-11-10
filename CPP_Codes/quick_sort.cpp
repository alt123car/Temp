#include <iostream>
using namespace std;
void swapv(int &a,int &b){ int t=a; a=b; b=t; }
int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low-1;
    for(int j=low;j<high;j++){
        if(arr[j]<=pivot){ i++; swapv(arr[i], arr[j]); }
    }
    swapv(arr[i+1], arr[high]);
    return i+1;
}
void quickSort(int arr[], int low, int high){
    if(low<high){
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi-1);
        quickSort(arr, pi+1, high);
    }
}
int main(){
    int ch;
    do{
        cout<<"\n1. Quick Sort  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"Enter n: "; cin>>n;
            int arr[100];
            for(int i=0;i<n;i++){ cout<<"Element "<<i<<": "; cin>>arr[i]; }
            quickSort(arr,0,n-1);
            cout<<"Sorted: "; for(int i=0;i<n;i++) cout<<arr[i]<<" "; cout<<endl;
        }
    }while(ch!=2);
    return 0;
}
