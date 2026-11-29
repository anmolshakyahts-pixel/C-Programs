#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculatePay() = 0;
    virtual ~Employee() {}
};

class HourlyEmployee : public Employee {
public:
    void calculatePay() override {
        cout << "Hourly Employee Pay: $3,500" << endl;
    }
};

class SalariedEmployee : public Employee {
public:
    void calculatePay() override {
        cout << "Salaried Employee Pay: $6,000" << endl;
    }
};

int main() {
    Employee* emp1 = new HourlyEmployee();
    Employee* emp2 = new SalariedEmployee();

    emp1->calculatePay();
    emp2->calculatePay();

    delete emp1;
    delete emp2;

}