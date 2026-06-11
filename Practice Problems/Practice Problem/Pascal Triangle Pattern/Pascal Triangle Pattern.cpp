#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of rows" << endl;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int num = 1;

        for (int j = 0; j < n - i - 1; j++) //printing spaces
        {
            cout << " ";
        }

        for (int k = 0; k <= i; k++) //printing digits
        {
            cout << num << " ";
            num = num * (i - k) / (k + 1);
        }

        cout << endl;
    }
}