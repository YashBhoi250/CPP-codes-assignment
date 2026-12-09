#include <iostream>
using namespace std;

class Person {
public:
    void displayPerson() {
        cout << "This is a Person" << endl;
    }
};

class Student : public Person {
public:
    void displayStudent() {
        cout << "This is a Student" << endl;
    }
};

class Teacher : public Person {
public:
    void displayTeacher() {
        cout << "This is a Teacher" << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    s.displayPerson();
    s.displayStudent();

    cout << endl;

    t.displayPerson();
    t.displayTeacher();

    return 0;
}
