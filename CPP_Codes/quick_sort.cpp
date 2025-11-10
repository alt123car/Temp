#include <iostream>
using namespace std;
void quickSort(int arr[], int low, int high){
    int i=low, j=high;
    int pivot=arr[(low+high)/2];
    while(i<=j){
        while(arr[i]<pivot) i++;
        while(arr[j]>pivot) j--;
        if(i<=j){ swap(arr[i], arr[j]); i++; j--; }
    }
    if(low<j) quickSort(arr, low, j);
    if(i<high) quickSort(arr, i, high);
}
int main(){
    int ch;
    do{
        cout<<"\n1. Quick Sort  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int n; cout<<"n: "; cin>>n;
            int *arr=new int[n];
            for(int i=0;i<n;i++) cin>>arr[i];
            quickSort(arr,0,n-1);
            cout<<"Sorted: ";
            for(int i=0;i<n;i++) cout<<arr[i]<<" ";
            cout<<endl;
            delete[] arr;
        }
    }while(ch!=2);
    return 0;
}
