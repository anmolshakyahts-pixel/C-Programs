#include<iostream>
using namespace std;
class Volume{
    public:
    void volume(int a){
        int r =a*a*a;
        cout<<"Volume: "<<r<<endl;
    }
    void volume(int l,int b ,int h){
        int r =l*b*h;
        cout<<"Volume: "<<r<<endl;
    }
    void volume(double r,double h){
        double a =3.14*r*r*h;
        cout<<"Volume: "<<a<<endl;
    }
};
int main() {
    Volume v;
    double side;
    cout << "Enter side of the cube: ";
    cin >> side;
    v.volume(side);

    double radius, cyl_height;
    cout << "Enter radius and height of the cylinder: ";
    cin >> radius >> cyl_height;
    v.volume(radius, cyl_height);

    double length, breadth, cub_height;
    cout << "Enter length, breadth, and height of the cuboid: ";
    cin >> length >> breadth >> cub_height;
    v.volume(length, breadth, cub_height);
}