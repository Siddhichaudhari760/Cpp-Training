#include <iostream>
using namespace std;

void isPalindrome(string s)
{
	int left = 0;
	int right = s.size() - 1;
	bool flag = true;
	while (left < right)
	{
		if (tolower(s[left]) != tolower(s[right]))
		{
			flag = false;
		}
		left++;
		right--;
	}
	if (flag)
	{
		cout << s << " is Pallindrome" << endl;
	}
	else
	{
		cout << s << " is not a Palindrome" << endl;
	}

}

int main()
{
	string str = "Madam";
    isPalindrome(str);
}