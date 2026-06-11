#include <iostream>
using namespace std;

int main() {

    // new  -> allocate single variable
    int* num = new int(10);

    // new[] -> allocate array
    int* arr = new int[3];

    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 3;

    cout << "Single value: " << *num << endl;

    cout << "Array values: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // delete -> free single variable
    delete num;

    // delete[] -> free array
    delete[] arr;

    return 0;
}