#include<iostream>
using namespace std;
void divisble(int x){
  
    if(x%5==0&&x%11==0){
        cout<<"It is Divisible by both 5 and 11 ";
    }
    else if (x%11==0)
    {
        cout<<"It is Divisible by 11";
    }
    else if (x%5==0)
    {
        cout<<"It is Divisible by 5";
    }
    else
    {
        cout<<"It can not be Divisible by both 5 and 11";
    }
}
int main(){
    int a;
    cout<<"Enter the number: ";
    cin>>a;
    divisble(a);
}