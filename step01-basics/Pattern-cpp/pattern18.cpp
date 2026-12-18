#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }

    // My solution :
    /* char ch = 'A';
     for(int i=0;i<n;i++){
         ch=ch+((n-i)-1);
         for(int j=0;j<=i;j++){
             cout<<ch;
             ch = ch+1;
             if(i==j){
                 ch='A';
             }
         }
         cout<<endl;
     }
    */
    return 0;
}