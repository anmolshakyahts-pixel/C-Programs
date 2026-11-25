#include <iostream>
#include<string>
using namespace std;

string vote(int x);
int main(){
    cout<<"Enter the age: ";
    int a  ;
    cin>> a ;
    cout<<vote(a)<< endl;
    return 0;
}
string vote(int x){
    if(x>=18){
        return "Eligible";
    }
    else{
        return "Not Eligible";
    }
}