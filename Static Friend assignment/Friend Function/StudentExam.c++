#include<iostream>
using namespace std;
class Exam;
class Student{
    private:
    string name;
    int id;
    int marks;
    public:
    void input(){
        std::cout<<"Name : "<<endl;
        std::cin>>name;
        std::cout<<"ID: "<<endl;
        std::cin>>id;
        std::cout<<"Marks: "<<endl;
        std::cin>>marks;
    } 
    friend void calculate(Student s, Exam e);

};
class Exam{
    private:
    int exam;
    public: 
    Exam(int code){
        exam = code;
    }
    friend void calculate(Student s, Exam e);
};
void calculate(Student s, Exam e) {
   std:: cout << "Result Details" << endl;
    std::cout << "Exam Code: " << e.exam << endl;
    std::cout << "Student Name: " << s.name << endl;
    std::cout << "Student ID: " << s.id << endl;
    std::cout << "Marks: " << s.marks << endl;
    
    std::cout << "Grade: ";
    if (s.marks >= 85) {
        cout << "A " << endl;
    } else if (s.marks >= 60) {
        cout << "B " << endl;
    } else if(s.marks>=40){
        cout << "C " << endl;
    }else if(s.marks>=30) {
        cout << "D " << endl;
    }else{
        cout<<"Fail "<<endl;
    }
}
    int main() {
    Student st[3];
    int code[3];
    for(int i =0;i<3;i++){
   st[i].input(); 
   cout<<"Exam code: ";
   cin>>code[i];
    }
    for(int i = 0; i < 3; i++) {
        Exam ex(code[i]); 
        calculate(st[i], ex);
    }
    }