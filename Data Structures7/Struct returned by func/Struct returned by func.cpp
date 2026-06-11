#include <iostream>
#include <stdlib.h>

using namespace std;

struct Employee {
    int Id;
    string Name;
};

Employee data(Employee E)
{

    E.Id = 45;
    E.Name = "aman";

    // returning structure
    return (E);
}

// Driver code
int main()
{

    // creating object of Employee
    Employee Emp;

    // calling function data to assign value
    Emp = data(Emp);

    // display the output
    cout << "Employee Id: " << Emp.Id;
    cout << "\nEmployee Name: " << Emp.Name;

    return 0;
}