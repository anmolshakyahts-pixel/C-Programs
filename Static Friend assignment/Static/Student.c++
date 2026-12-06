#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int roll_number;
    static int totalStudents;
    public:
    Student(string n , int r){
        this->name=n;
        this->roll_number=r;
        totalStudents++;
    }
    void display(){
        cout<<"name: "<<name<<endl;
        cout<<"Roll Number: "<<roll_number<<endl;
        cout<<"Total Number of Students Add: "<<totalStudents<<endl;
    }
};
int Student::totalStudents =0;
int main(){
    Student s("Anmol",123);
    s.display();
    Student s1("Aman",124);
    s1.display();
}