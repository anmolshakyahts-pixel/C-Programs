#include<iostream>
using namespace std;
class Vector{
    private:
    double x,y,z;
    public:
    Vector(double x=0.0 ,double y=0.0 ,double z=0.0){
        this->x=x;
        this->y=y;
        this->z=z;
    }
    Vector operator-(const Vector& p)const{
        return Vector(this->x - p.x, this->y - p.y, this->z - p.z);
    }
    friend ostream& operator<<(ostream& os, const Vector& v) {
        os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
        return os;
    }
};
int main(){
    Vector v1(10.0,0.0,6.0);
    Vector v2(3.0,2.0,1.0);
    Vector v3 =v1 -v2;
    cout<<"v1 - v2 = "<< v3<<endl;
}