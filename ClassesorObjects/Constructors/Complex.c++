#include<iostream>
using namespace std;
class Complex{
    private:
    int realNumber;
    int imaginaryNumber;
    public:
    Complex(){
        realNumber =1;
        imaginaryNumber = -1;
    }
    Complex(int realNumber,int imaginaryNumber){
        this->realNumber=realNumber;
        this->imaginaryNumber=imaginaryNumber;
    }
    void add(){
        int r =realNumber+imaginaryNumber;
        cout<<"ADD: "<<r<<endl;
    }
};
int main(){
    Complex a(25,-55);
    a.add();
}