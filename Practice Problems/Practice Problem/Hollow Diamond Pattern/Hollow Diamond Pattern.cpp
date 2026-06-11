#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of rows" << endl;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)  //printing white spaces
            cout << " ";

        cout << "*";

        if (i > 1)
        {
            for (int j = 1; j <= 2 * i - 3; j++) 
                cout << " ";
            cout << "*";                          //printing stars with some spaces
        }

        cout << endl;
    }

    for (int i = n - 1; i >= 1; i--)             //lower half part
    {
        for (int j = 1; j <= n - i; j++)
            cout << " ";

        cout << "*";

        if (i > 1)
        {
            for (int j = 1; j <= 2 * i - 3; j++)
                cout << " ";
            cout << "*";
        }

        cout << endl;
    }
}