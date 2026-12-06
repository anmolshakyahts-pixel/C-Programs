#include<iostream>
using namespace std;
class PrintData {
public:
    void print(int i) {
        cout<<"Integer value: " <<i<<endl;
    }
    void print(float f) {
        cout<<"Float value: " << f <<endl;
    }
    void print(string s) {
        cout<<"String value: "<< s <<endl;
    }
};
int main() {
    PrintData obj;
    int myInt = 25;
    float myFloat = 10.5f;
    string myString = "Hello C++";
    obj.print(myInt);
    obj.print(myFloat);
    obj.print(myString);}