#include <iostream>
using namespace std;

void pattern7()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = n - 1; j > i; j--)
        {
            cout << " ";
        }
        for (int j = 0; j < ((i * 2) + 1); j++)
        {
            cout << "*";
        }
        for (int j = n - 1; j > i; j--)
        {
            cout << " ";
        }
        cout << " " << endl;
    }
}

int main()
{
    pattern7();
    return 0;
}