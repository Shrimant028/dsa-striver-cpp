#include<iostream>
using namespace std;

int main(){

    int number = 152345;
    int count = 0;
    
    if(number==0){
        count+=1;
    }
    while(number!=0){
        number = number/10;
        count++;
    }
    cout<<count<<endl;

    return 0;
}