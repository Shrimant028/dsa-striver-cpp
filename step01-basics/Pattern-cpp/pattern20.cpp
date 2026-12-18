#include<iostream>
using namespace std;

void pattern19(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        for(int j=(2*n)-2;j>(i*2);j--){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
      cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=n-1;j>i;j--){
            cout<<"*";
        }
        for(int j=0;j<(2*i)+2;j++){
            cout<<" ";
        }
        for(int j=n-1;j>i;j--){
            cout<<"*";
        }
        cout<<endl;
    }
}

int main(){
    int n=5;
    cout<<"Enter a Number: ";
    cin>>n;
    pattern19(n);

    return 0;
}