#include<iostream>
using namespace std;
class Employee{
    private:
    int id;
    int salary;
    public:
    Employee(int id,int salary){
        this->id=id;
        this->salary=salary;
    }
    void display() const {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Salary: $" << salary << endl;
    }
    void setSalary(int Salary) {
        salary = Salary;
    }
};
int main(){
    const Employee e(101,777777);
    e.display();
    int s =7777;
    //compiler error
    //e.setSalary(s);
}