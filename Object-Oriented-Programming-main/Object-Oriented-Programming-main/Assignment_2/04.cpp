#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class Employee : public Person {
protected:
    int empID;
public:
    void setEmpID(int id) { empID = id; }
};

class Manager : public Employee {
    string department;
public:
    void setDept(string d) { department = d; }
    void display() {
        cout << "Name: " << name << ", ID: " << empID
             << ", Dept: " << department << endl;
    }
};

int main() {
    Manager m;
    m.setName("Sahanaa");
    m.setEmpID(101);
    m.setDept("SCDS");
    m.display();
}