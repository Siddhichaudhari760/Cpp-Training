#include <iostream>
using namespace std;

class Base {
public:
    void fun() { cout << "Base" << endl; }
};

// class Parent1 : public Base {};
//class Parent2: public Base {};

class Parent1 : virtual public Base {};
class Parent2 : virtual public Base {};


class Child : public Parent1, public Parent2 {};

int main() {
    Child obj;
    obj.fun();   
    return 0;
}