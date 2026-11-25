#include<iostream>
using namespace std;
string grad(int x){
    if(x>=90){
        return "A";
    }
    else if (x>=75)
    {
        return "B";
    }
    else if (x>=50)
    {
        return "C";
    }
    else{
        return "Fail";
    }
}
int main(){
    cout<<"Enter your grade: ";
    int a;
    cin>> a;
    cout<<"Your marks: "<< grad(a);
}
