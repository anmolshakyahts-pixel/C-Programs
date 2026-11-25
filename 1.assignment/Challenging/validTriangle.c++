#include<iostream>
using namespace std;
string triangle(int x,int y,int z){
    if(x+y>z&&x+z>y&&y+z>x){
        return "Valid Triangle";
    }else{
        return "Not a Valid Triangle";
    }
}
int main(){
    int a,b,c;
    cout<<"Enter the input  of 3 sides of a triangle: ";
    cin>>a>>b>>c;
    cout<<triangle(a,b,c);
}