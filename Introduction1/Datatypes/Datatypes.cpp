#include <iostream>
using namespace std;
int main()
{
    int var = 10;
    cout << var << endl;
    cout << "Size of int:"<<sizeof(int) <<endl;

    char c = 'a';
    cout << c << endl;
    cout << "Size of int:" << sizeof(char) << endl;

    string str = "siddhi";
    cout << str << endl;
    cout << "Size of int:" << sizeof(string) << endl;

    float f = 89.67;
    cout << f << endl;
    cout << "Size of int:" << sizeof(float) << endl;

    double d = 758992;
    cout << d << endl;
    cout << "Size of int:" << sizeof(double) << endl;

    bool isTrue = true;
    bool isFalse = false;
    bool b = 20;
    cout << isTrue << isFalse << b << endl;
    cout << "Size of int:" << sizeof(bool) << endl;

    int n = 3;
    char l = 'C';
    cout << (int)l << endl;
    int sum = n + l;
    cout << sum;

}

