#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    float salary;

public:
    Employee() {
        empId = 0;
        name = "Unknown";
        salary = 0;
    }

    Employee(int id, string n, float s) {
        empId = id;
        name = n;
        salary = s;
    }

    void display() {
        cout << "\nEmployee ID: " << empId;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary;
    }
};

int main() {
    Employee e1;
    Employee e2(101, "Rahul", 25000);

    cout << "Default Constructor:";
    e1.display();

    cout << "\n\nParameterized Constructor:";
    e2.display();

    return 0;
}
