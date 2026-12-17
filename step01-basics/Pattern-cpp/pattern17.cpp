#include<iostream>
using namespace std;

int main(){
    int n  = 5;
    
    for(int i=0;i<n;i++){
        // spaces
        for(int j=n-1;j>=i;j--){
            cout<<" ";
        }
        // characters
        char ch = 'A';
        int breakpoint = (2*i+1)/2;
        for(int j=1;j<=((2*i)+1);j++)
        {
           cout<<ch;
           if(j<=breakpoint) ch--;
           else ch++;
        }
        // spaces
        for(int j=n-1;j>=i;j--){
            cout<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}