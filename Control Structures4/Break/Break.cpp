#include <iostream>
using namespace std;

int main() {

    // Loop to print digits from 1 to 4
    for (int i = 1; i < 10; i++) {

        // Breaking Condition
        if (i == 5)
            break;
        cout << i << " ";
    }

    return 0;
}