#include<iostream>
using namespace std;
string evenOrOdd(int);
int main(){
    int a;
    cout<<"Enter the number: ";
    cin>> a;
    cout<< evenOrOdd(a)<<endl;
    return 0;
}
string evenOrOdd(int x){
    if(x%2==0){
        return "Number is Even";
    }
    else{
        return "Number is Odd";
    }
}