#include <iostream>
using namespace std;
int gcd(int a, int b){
    while(b!=0){
        int t=b;
        b=a%b;
        a=t;
    }
    return a;
}
int main(){
    int ch;
    do{
        cout<<"\n1. GCD  2. Exit\nEnter choice: ";
        cin>>ch;
        if(ch==1){
            int a,b; cout<<"Enter a: "; cin>>a; cout<<"Enter b: "; cin>>b;
            cout<<"GCD = "<<gcd(a,b)<<endl;
        }
    }while(ch!=2);
    return 0;
}
