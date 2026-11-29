#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculateSalary() = 0;
    virtual ~Employee() {}
};

class Manager : public Employee {
public:
    void calculateSalary() override {
        cout << "Manager Salary: $95,000" << endl;
    }
};

class Developer : public Employee {
public:
    void calculateSalary() override {
        cout << "Developer Salary: $80,000" << endl;
    }
};

int main() {
    Employee* emp1 = new Manager();
    Employee* emp2 = new Developer();

    emp1->calculateSalary();
    emp2->calculateSalary();

    delete emp1;
    delete emp2;

}