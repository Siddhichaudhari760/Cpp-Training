#include <iostream>
using namespace std;

template <class T>
T GetMax(T a, T b)
{
	T result;
	result = (a > b) ? a : b;
	return result;
}

int main()
{
	int i = 5, j = 6, k;
	long m = 10, n = 20, l;
	k = GetMax<int>(i, j);
	l = GetMax(m, n);
	cout << k << endl;
	cout << l << endl;
}