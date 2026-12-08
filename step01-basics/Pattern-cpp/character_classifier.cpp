#include<iostream>
using namespace std;

int main(){

    char value;
    cout<<"Enter the value : ";
    cin>>value;
    cout<<""<<endl;

    if(value>=65 && value<=90){
        cout<<"Upper case value :"<<value<<endl;
    }else if(value>=97  && value<=122){
        cout<<"Lower case value :"<<value<<endl;
    }else if(value>=48 && value<=57){
        cout<<"value is a digit :"<<value<<endl;
    }else if((value>=32 && value<=47)|| (value>=58 && value<=64) || (value>=91 && value<=96) || (value>=123 || value<=126) ){
        cout<<"value is a symbol :"<<value<<endl;
    }

    return 0;
}