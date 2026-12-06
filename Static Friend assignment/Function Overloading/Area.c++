#include<iostream>
using namespace std;
class Area{
    private:
     const double PI = 3.1415;
     const double e =0.5;
    public:
    double calculate(int r){
        double a =PI*r;
        return a;
    }
    int calculate(int l , int b){
        int r = l*b;
        return r;
    }
    double calculate(double b, double h){
        double r = e*b*h;
        return r;
    }
};
int main(){
    Area o;
    double radius;
    cout<<"Enter radius of the circle: ";
    cin >> radius;
    cout << "Area of Circle: " << o.calculate(radius) << endl;
   
    int length, breadth;
    cout << "Enter length and breadth of the rectangle: ";
    cin >> length >> breadth;
    cout << "Area of Rectangle: " << o.calculate(length, breadth) << endl;

    double base, height;
    cout << "Enter base and height of the triangle: ";
    cin >> base >> height;
    cout << "Area of Triangle: " << o.calculate(base, height) << endl;
}