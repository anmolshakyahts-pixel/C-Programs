#include<iostream>
using namespace std;
class Rectangle{
    private:
    int length;
    int breadth;
    public:
    Rectangle(){
        length = 0;
        breadth = 0;
    }
    Rectangle( int length,int breadth){
        this->length=length;
        this->breadth=breadth;
    }
    int area(){
        int r = length*breadth;
        return r;
    }
};
int main(){
    int l,b;
    std::cout<<"Enter the lenght and breadth of rectangle: "<<endl;
    cin>>l>>b;
    Rectangle a(l,b);
    cout<<"Area: "<<a.area()<<endl;
    
}