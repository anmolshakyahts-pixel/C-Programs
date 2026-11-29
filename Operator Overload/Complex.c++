#include<iostream>
using namespace std;
class Complex{
    private:
    int real, img;
    public:
    Complex(int x, int y){
            this->real=x;
            this->img=y;
    }
    Complex operator+(const Complex& p)const{
        return Complex(this->real+p.real, this->img+p.img);
    }
    void display()const{
        cout<<real<<"+ "<<img<<"i"<<endl;
    }
};
int main(){
    Complex c1(3,4);
    Complex c2(1,2);

    Complex c3 = c1+c2;
    c3.display();
}