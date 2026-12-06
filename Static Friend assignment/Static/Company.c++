#include<iostream>
using namespace std;
class Company{
    private:
    string name;
    int salary;
    static string CompanyName;
    public:
    Company(string name,int salary){
        this->name=name;
        this->salary=salary;

    }
    void display()const{
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Employee Salary: "<<salary<<endl;
        cout<<"Company Name: "<<CompanyName<<endl;
    }
};
string Company::CompanyName = "CDAC";
int main(){
    const Company e("Anmol",52222333);
    const Company e1("Aman",52222352);
    e.display();
    e1.display();
}