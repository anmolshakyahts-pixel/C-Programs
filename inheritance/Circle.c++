#include<iostream>
using namespace std;
class Shape{
    public:
    virtual void perimeter(int a)=0;
    virtual ~Shape() {}
};
class Square:public Shape{
    private:
    int a;
    public:
    Square(int a =0){
        this->a=a;
    }
    virtual void perimeter(int a){
        int p =4*a;
        cout<<"Perimeter of Square: "<<p;
    }
};
class Circle:public Shape{
    private:
    int r;
    float pi =3.14;
    public:
    Circle(int r =0,float pi= 3-14){
        this->r=r;
    }
    virtual void perimeter(int a){
     float c =2*pi*r;
     cout<<"Perimeter of circle: "<<c;
    }

};
int main() {

    Shape* shape1 = new Square(5);
    Shape* shape2 = new Circle(7);
    shape1->perimeter(5);
    cout<<endl;
    shape2->perimeter(0); 

    delete shape1;
    delete shape2;
}