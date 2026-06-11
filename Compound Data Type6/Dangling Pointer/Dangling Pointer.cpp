#include <iostream>
using namespace std;

int main() {
    int* ptr = new int(42);  
    cout << "Value: " << *ptr << endl;

    delete ptr;  

    // ptr still holds the old address accessing it is undefined behavior
    cout << "Dangling value: " << *ptr << endl;

    return 0;
}