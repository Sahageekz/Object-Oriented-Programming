#include <iostream>
using namespace std;

class Person {
public:
    void info() { cout << "This is a Person.\n"; }
};

class Athlete {
public:
    void info() { cout << "This is an Athlete.\n"; }
};

class SportsPerson : public Person, public Athlete {
public:
    void show() {
        Person::info();  // Resolving ambiguity using scope resolution
        Athlete::info();
    }
};

int main() {
    SportsPerson sp;
    sp.show();
}