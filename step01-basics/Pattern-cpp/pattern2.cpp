#include<iostream>
using namespace std;

    // we take j<i+1 bcz if we take j<i then at i=j=0 then it will not print anything

int main(){
    int n = 5;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){    
            cout<<"*";
        }
        cout<<" "<<endl;
    }

    return 0;
}