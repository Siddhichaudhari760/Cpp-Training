#include <iostream>
using namespace std;

int reverseNum(int num)
{
	int rev_num = 0;
	while (num > 0)
	{
		int rem = num % 10;
		rev_num = rev_num * 10 + rem;
		num = num / 10;
	}
	return rev_num;
}

int main()
{
	int n = 89765;
	cout<<reverseNum(n)<<endl;
}