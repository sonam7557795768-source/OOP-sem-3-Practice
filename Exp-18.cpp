//Design a System using composition and compare it with inheritance based design for the same problem

#include <iostream>
using namespace std;

class Professor {
public:
    void teach() {
        cout << "Professor is teaching." << endl;
    }
};

class Department {
private:
    Professor p;

public:
    void conductClass() {
        p.teach();
    }
};

class University {
private:
    Department d;

public:
    void start() {
        d.conductClass();
    }
};

int main() {
    University u;
    u.start();

    return 0;
}
