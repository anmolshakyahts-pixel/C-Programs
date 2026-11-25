#include<iostream>
using namespace std;
void larg(int x, int y){
    if(x>y){
        cout<<"Largest Number is "<< x;
    }
    else{
        cout<<"Largest Number is "<< y;
    }
}
int main(){
    int a ,b ;
    cout<<"Enter two Numbers: ";
    cin>> a >> b;
    larg(a,b);
    return 0;
}