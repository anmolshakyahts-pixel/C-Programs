#include<iostream>
using namespace std;
void larg(int x , int y ,int z){
    if(x>y){
        if(x>z){
            cout<<"Largest Number: "<<x;
        }
        else{
            cout<<"Largest NUmber: "<<z;
        }
    }
    else if (y>x)
    {
        if(y>z){
            cout<<"Largest Number: "<<y;
    }
    else{
        cout<<"Largest Number: "<< z;
    }
    } 
}
int main(){
    int a,b,c;
    cout<<"Enter 3 Numbers: ";
    cin>>a>>b>>c;
    larg(a,b,c);
}