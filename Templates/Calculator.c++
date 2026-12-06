#include<iostream>
using namespace std;
template <typename T>
class Calculator{
    private:
    T x;
    T y;
    public:
    Calculator(T x = 0, T y =0){
        this->x=x;
        this->y=y;
    }
    T add(){
        return x+y;
    }
    T sub(){
        return x-y;
    }
    T mult(){
        return x*y;
    }
    T divi(){
        if(y==0){
            cout<<"y can not be zero"<<endl;
            return 0;
        }
        return x/y;
    }
    void display(){
        cout<<"Number: "<<x <<" | "<<y<<endl;
        cout<<"Add: "<<add()<<endl;
        cout<<"Subtraction: "<<sub()<<endl;
        cout<<"Multiplication: "<<mult()<<endl;
        cout<<"Division: "<<divi()<<endl;
    } 
};
int main(){
    Calculator<int> c(80,60);
    c.display();
}