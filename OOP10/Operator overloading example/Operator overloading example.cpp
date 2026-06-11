#include <iostream>
using namespace std;

class Channel {
	int subscribers;

public:
	Channel(int s)
	{
		subscribers = s;
	}

	void operator++()
	{
		subscribers++;
	}

	void display()
	{
		cout << subscribers;
	}

};

int main() {
	Channel gs(1000);
	++gs;
	//gs.operator++();
	gs.display();
	return 0;
}