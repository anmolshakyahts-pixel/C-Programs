#include<iostream>
using namespace std;
class Student{
    private:
    int roll_number;
    string name;
    int marks;
    public:
    Student(){
    }
    Student( int roll_number, string name,int marks){
        
        this->roll_number=roll_number;
        this->name=name;
        this->marks=marks;
    }
   
    void grade(){
        if(marks>90){
            cout<<"Grade: "<<"+A";
        }else if(marks>80){
            cout<<"Grade: "<<"A";
        }else if(marks>70){
            cout<<"Grade: "<<"+B";
        }else if(marks>60){
            cout<<"Grade: "<<"B";
        }else if(marks>50){
            cout<<"Grade: "<<"+C";
        }else if(marks>40){
            cout<<"Grade: "<<"C";
        }else if (marks>30)
        {
            cout<<"Grade: "<<"D";
        }else{
            cout<<"Grade: "<<"F";
        }
    }
    void display(){
        std::cout<<"roll number: "<<roll_number<<endl;
        std::cout<<"Name: "<<name<<endl;
        std::cout<<"Marks: "<<marks<<endl;
        grade();
        std::cout<<endl;
    }
};
int main(){
    Student a(123,"Anmol",100);
    Student a2(2,"Kanishk",55);
    Student a3(5,"Aman",2);
    std::cout<<"Display Detail"<<endl;
    a.display();
    a2.display();
    a3.display();
}