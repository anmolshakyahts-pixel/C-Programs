#include<iostream>
using namespace std;
class Employee{
    private:
    string name;
    string designation;
    long salary;
    public:
    Employee(){}
    Employee(string name,string designation,long salary){
        this->name =name;
        this->designation=designation;
        this->salary=salary;
    }
    friend void input(Employee *p,int n);
    friend void output(Employee *p,int n);
    friend void highest(Employee *p,int n);
};
void input(Employee *p,int n){
    std::cout<<"Employee:"<<endl;
    for(int i =0;i<n;i++){
        cout<<"Name: ";
        cin>>p[i].name;
        cout<<"Designation: ";
        cin>>p[i].designation;
        cout<<"Salary: ";
        cin>>p[i].salary;
    }
}
 void output(Employee *p,int n){
    for(int i =0;i<n;i++){
        std::cout<<"Name: "<<p[i].name<<endl;
        std::cout<<"Designation: "<<p[i].designation<<endl;
        std::cout<<"Salary: "<<p[i].salary<<endl;
    }
 }
  void highest(Employee *p,int n){
    Employee h =*p;
    for(int i =1;i<n;i++){
        if(p[i].salary>h.salary){
            h=p[i];
        }
    }
    std::cout<<"Higest Salary: "<<endl;
      std::cout<<"Name: "<<h.name<<endl;
        std::cout<<"Designation: "<<h.designation<<endl;
        std::cout<<"Salary: "<<h.salary<<endl;
  }
  int main(){
    int n;
    cout<<"Enter the limt: "<<endl;
    cin>>n;
    Employee p[n];
    input(p,n);
    output(p,n);
    cout<<"Higest :"<<endl;
    highest(p,n);
  }

