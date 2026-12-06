#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int roll_number;
    public:
    Student(string n, int r) {
        name = n;
        roll_number = r;
    }
    void display() const{
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll_number << endl;
    }
};
int main(){
    const Student s1("Anmol", 42);
    cout << "Displaying Constant Student Object:" << endl;
    s1.display();
}