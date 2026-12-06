#include<iostream>
using namespace std;
class Complex{
    private:
    int real;
    int imga;
    public:
    Complex(int real,int imga){
        this->real=real;
        this->imga=imga;
    }
    friend void add(Complex c);
};
void add(Complex c){
    int r = c.real + c.imga;
    cout<<"Add: "<<r<<endl;
}
int main(){
    Complex a(10,-7);
    add(a);
}