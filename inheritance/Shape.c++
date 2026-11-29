#include<iostream>
using namespace std;
class Shape{
    public:
    virtual int area()=0;
    virtual ~Shape() {}

};
class Circle:public Shape{
    private:
    int r;
    float pi=3.14;
    public:
    Circle(int r =0){
        this->r=r;
    }
    int area(){
        int b =pi*r*r;
        return b;
    }

};
class Rectangle:public Shape{
    private:
    int l,b;
    public:
    Rectangle(int l,int b){
        this->l=l;
        this->b=b;
    }
    int area(){
        int r =l*b;
        return r;
    }

};
int main(){
    Circle c(5);
    cout<<"Area of Circle: "<<c.area()<<endl;
    Rectangle r(5,6);
    cout<<"Area of Rectangle: "<<r.area()<<endl;

}
