#include <iostream> 
using namespace std;

int main() {

	enum GFG { Male, Female };

	GFG Geek = Male;

	switch (Geek) {
	case Male:
		cout << "Who is he?";
		break;
	case Female:
		cout << "Who is she?";
		break;
	default:
		cout << "Who is they?";
	}

	return 0;
}