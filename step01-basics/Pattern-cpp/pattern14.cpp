#include<iostream>
using namespace std;

int main (){
    int n = 5;
    for(int i=1;i<=n;i++){
        
        char alpha = 'A';
        for(int j=0;j<i;j++){
            cout<<alpha<<"";
            alpha++;
        }
        cout<<endl;
    }

    return 0;
}