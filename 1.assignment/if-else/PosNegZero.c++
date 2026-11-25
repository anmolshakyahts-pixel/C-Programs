#include <iostream>
using namespace std;
string number(int x){
    if(x==0){
        return "Number is Zero";
    }
    else if (x<0)
    {
        return "Number is Negative";
    }
    else{
        return "Number is Positive";
    }
}
int main(){
    cout<<"Enter the number: ";
    int a ;
    cin>> a;
    cout<< number(a)<<endl;
    return 0;
}