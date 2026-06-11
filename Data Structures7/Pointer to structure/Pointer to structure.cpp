#include <iostream>
using namespace std;

struct GfG {
    int count;
    void showCount() {
        cout << count << endl;
    }
};

int main() {
    GfG gfg = { 224 };

    GfG* sptr = &gfg;

    sptr->showCount();
    return 0;
}