#include <iostream>
using namespace std;

class A
{
public:
    int num;
};

int main()
{
    A a1;
    a1.num = 10;
    cout << "a1's num = " << a1.num << endl;

    // Creating another object using a1
    A a2(a1);
    cout << "a2's num = " << a2.num;

    return 0;
}