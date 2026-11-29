#include<iostream>
using namespace std;
class Employee{
    private:
    int empID;
    double salary;
    public:
    Employee(int empID,double salary){
        this->empID=empID;
        this->salary=salary;
    }
   virtual void display(){
    cout<<"EmpID: "<<empID<<"  Salary: "<<salary<<endl;

    }
};
class Manager : public Employee{
    private:
    string department;
    public:
    Manager(int empID,double salary,string department): Employee( empID, salary){
        this->department=department;

    }
    void display(){
        Employee::display();
        cout<<" Department: "<<department<<endl;
    }
};
int main(){
    Manager m(1,520000,"cse");
    m.display();
}