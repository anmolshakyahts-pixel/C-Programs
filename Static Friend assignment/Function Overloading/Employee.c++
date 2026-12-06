#include<iostream>
using namespace std;
class Employee{
    public:
    void setData(string name , int id){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
    }
    void setData(string name , int id,double salary){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
int main(){
    string name;
    int id;
    double salary;
    Employee o;
    cout<<"Enter the name , id and salary: "<<endl;
    cin>>name>>id>>salary;
    o.setData(name,id);
    o.setData(name,id,salary);
}