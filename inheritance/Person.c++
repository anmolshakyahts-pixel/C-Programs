#include<iostream>
using namespace std;
class Person{
    private:
    string name;
    int age;
    public:
    Person(string name =" ",int age =0){
        this->name=name;
        this->age=age;
    }
     void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
    

};
class Student : public Person{
    private:
    int rollNumber;
    int marks;
    public:
    Student(string name, int age,int rollNumber, int marks): Person(name, age)
    {
        this->rollNumber =rollNumber;
        this->marks=marks;
    }
    void display(){
        Person::display();
        cout<<"Roll Number: "<<rollNumber<<"  "<<"Marks: "<<marks<<endl;
    }
};
int main(){

    Student s("Anmol",14,10,20);
    s.display();
}