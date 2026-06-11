#include <iostream>
using namespace std;

int multiply() {
    return 30;
}

void print(int (*funcptr)()) {
    cout << funcptr() << endl;
}

int main() {

    // declare function pointer
    int (*fp)();

    // store address of multiply
    fp = &multiply;

    // pass function pointer
    print(fp);

    return 0;
}