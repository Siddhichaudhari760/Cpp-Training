#include <iostream> 
using namespace std;

class CDummy {
public:
	static int n;
	CDummy() { n++; };
	~CDummy() { n--; };
};

int CDummy::n = 0;

int main() {
	CDummy a;                      //1 obj created..n=1
	CDummy b[5];                   //6 objs created..n=6
	CDummy* c = new CDummy;        //1 obj created..n=7
	cout << a.n << endl;
	delete c;					   //1 obj destroyed..n=6
	cout << CDummy::n << endl;
	return 0;
}