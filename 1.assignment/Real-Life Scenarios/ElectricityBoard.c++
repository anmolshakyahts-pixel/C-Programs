#include<iostream>
using namespace std;
int charges(int x){
    int result;
    if(x<=100){
        result =x*5;
        return result;
    }
    else if(x<=200){
        result = 100*5 +(x-100)*7;
        return result;
    }
    else if (x>200){
        result = 100*5 +100*7 + (x-200)*10;
        return result;
    }
}
int main(){
    int a;
    cout<<"Enter Electricity Unit: ";
    cin>>a;
    cout<<"Total Bill: "<<charges(a);
}