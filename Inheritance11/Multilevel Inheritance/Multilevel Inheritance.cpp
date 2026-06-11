#include <iostream>
using namespace std;

class Vehicle
{
public:
    Vehicle()
    {
        cout << "This is a Vehicle" << endl;
    }
};

class FourWheeler : public Vehicle
{
public:
    FourWheeler()
    {
        cout << "4 Wheeler Vehicles" << endl;
    }
};

class Car : public FourWheeler
{
public:
    Car()
    {
        cout << "This 4 Wheeler Vehicle is a Car" << endl;
    }
};

int main()
{
    Car obj;
    return 0;
}