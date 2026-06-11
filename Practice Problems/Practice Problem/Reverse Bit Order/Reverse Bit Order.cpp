#include <iostream>
using namespace std;

int reverseBits(unsigned int n)
{
    int ans = 0;

    while (n > 0)
    {
        ans <<= 1;

        if (n & 1)
            ans |= 1;

        n >>= 1;
    }

    return ans;
}

int main()
{
    int n = 11;
    cout << reverseBits(n);
    return 0;
}