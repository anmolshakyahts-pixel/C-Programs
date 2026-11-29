#include<iostream>
using namespace std;
class Teacher{
    protected:
    string subject;
    public:
    Teacher(string subject){
        this->subject=subject;
    }
};
class Researcher{
    protected:
    string specialization;
    public:
    Researcher(string specialization){
        this->specialization=specialization;
    }
};
class Professor: public Teacher,public Researcher{
    public:
    Professor(string subject,string specialization): Researcher( specialization), Teacher(subject){}
    void display(){
        cout<<"Subject: "<<subject<<endl;
        cout<<"Specialization: "<<specialization<<endl;
    }
};
int main() {
    Professor p("Computer Science", "Artificial Intelligence");
    p.display();
}