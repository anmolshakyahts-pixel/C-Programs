#include<iostream>
using namespace std;
string speed(int x){
    if(x>=100){
        return "Fine";
    }
    else if(x>=61){
        return "Warning";
    }
    else{
        return "Safe";
    }
}
int main(){
    int a;
    cout<<"Enter the speed of vehicle: ";
    cin>> a;
    cout<<speed(a);
}