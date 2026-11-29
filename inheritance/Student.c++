#include<iostream>
using namespace std;
class Person{
    protected:
    string name;
    int age;
    public:
    Person(string name = " ",int age=0){
        this->name=name;
        this->age=age;
    }

};
class Student: virtual public Person{
    protected:
    string coures_name;
    int Student_id;
    public:
    Student(string name = " ",int age=0,string coures_name ="",int Student_id =0):Person(name ,age){
        this->coures_name=coures_name;
        this->Student_id=Student_id;
    }

};
class Exam:virtual public Student{
    protected:
    int marks;
    public:
    Exam(string name = " ",int age=0,string coures_name ="",int Student_id =0,int marks =0 ):Student(name  ,age,coures_name , Student_id ),Person(name ,age){
        this->marks =marks;
    }

};
class Sports: virtual public Student{
    protected:
    int marks_insport;
    public:
    Sports(string name = " ",int age=0,string coures_name ="",int Student_id =0,int marks_insport =0)   : Student(name  ,age,coures_name , Student_id ),Person(name ,age){
        this->marks_insport=marks_insport;
    }

};
class Result:public Exam,public Sports{
    private:
    int total;
    public:
    Result(string name = " ", int age = 0, string coures_name = "", int Student_id = 0, int marks = 0, int marks_insport = 0)
        : Person(name, age),
          Student(name, age, coures_name, Student_id),
          Exam(name, age, coures_name, Student_id, marks),
          Sports(name, age, coures_name, Student_id, marks_insport) {
        total = marks + marks_insport;
    }
    void display() {
        cout << "Student Result: " << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Course: " << coures_name << endl;
        cout << "Student ID: " << Student_id << endl;
        cout << "Exam Marks: " << marks << endl;
        cout << "Sports Marks: " << marks_insport << endl;
        cout << "Total Score: " << total << endl;
    }
};
int main() {
    Result student1("Anmol", 20, "Computer Science", 101, 85, 90);
    student1.display();
}
