#include <iostream>
using namespace std;

int main() {
    char c = 'B';
    switch (c) {

    case 'A':
        cout << "Siddhi";
        break;

    case 'B':
        cout << "Chaudhari";
        break;
    default:
        cout << "invalid input";
    }
    return 0;
}