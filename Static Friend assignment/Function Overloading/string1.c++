#include<iostream>
#include <cstring>
using namespace std;
class string1{
    private:
    int length;
    char *buffer;
    public:
    string1(){
        length = 0;
        buffer = new char[1];
        buffer[0] = '\0';
    }
    string1(const char *s) {
        length = strlen(s);
        buffer = new char[length + 1]; 
        strcpy(buffer, s);
    }
    string1(const string1 &s) {
        length = s.length;
        buffer = new char[length + 1];
        strcpy(buffer, s.buffer);
    }
    ~string1() {
        delete[] buffer;
    }
    void display() const {
        cout << "Length: " << length << ", String: " << buffer << endl;
    }
};
int main() {

    cout << "Default Constructor" << endl;
    string1 s1;
    s1.display();
    cout << endl;

    cout << "Parameterized Constructor" << endl;
    string1 s2("Welcome to CDAC");
    s2.display();
    cout << endl;

    cout << "Copy Constructor" << endl;
    string1 s3 = s2; 
    s3.display();

}