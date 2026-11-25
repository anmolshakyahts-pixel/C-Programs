#include<iostream>
using namespace std;
bool leapYear(int x){
    if(x %4==0){
        if(x%100==0){
            return x%400==0;
        }
        return true;
    }
    return false;
} 
int main(){
    cout<<"Enter the Year: ";
    int a;
    cin>>a;
    if(leapYear(a)==true){
        cout<<"It is a Leap Year";
    }
    else{
        cout<<"It is not a Leap Year";
    }
}