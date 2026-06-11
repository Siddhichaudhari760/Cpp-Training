#include <iostream>
using namespace std;

union GFG {
    int G1;
    char G2;
    float G3;
};

int main() {

    // Create an object of GFG union
    GFG Geek;

    // Assign union's member variables
    Geek.G1 = 85;

    // Accessing union members values
    cout << Geek.G1 << endl;

    Geek.G2 = 'G';
    cout << Geek.G2 << endl;

    Geek.G3 = 989.45;
    cout << Geek.G3;

    return 0;
}