#include<iostream>
using namespace std;

int main(){

    int number = 1;
    int count = 0;
    for(int i=0;number!=0;i++){
        number = number/10;
        count++;
        if(number==0){
            break;
        }
    }
    cout<<count<<endl;


    return 0;
}