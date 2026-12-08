#include<iostream>
using namespace std;

int main(){
    int n = 2;

    for(int i=1; i<n+1;i++){
        for(int j=0; j<n; j++){
            cout<<"*";
        }
        cout<<" "<<endl;
        }

    return 0;
}