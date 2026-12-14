#include<iostream>
using namespace std;

int main(){
    int n=5;
    bool start;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            start = 0;
        }
        else{
            start = 1;
        }
        for(int j=0;j<i;j++){
            cout<<start<<" ";
           start = !start;   // you can use this also : start = 1-start;
        }
        cout<<endl;
    }
    return 0;
}
