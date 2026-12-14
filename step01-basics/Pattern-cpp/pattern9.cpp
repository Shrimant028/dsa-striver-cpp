#include <iostream>
using namespace std;

int main()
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
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        for (int j = (2 * n); j > (2 * i)+1; j--)
        {
            cout << "*";
        }
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        cout << "" << endl;
    }

    return 0;
}