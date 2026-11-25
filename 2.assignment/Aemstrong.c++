#include<iostream>
using namespace std;
string check(int x){
    int resu = 0;
    int b = x;
    
   while(b>0){
    int l = b%10;
    resu += l*l*l;
    b/=10;
   }
if (resu==x){
    return "Armstrong Number";
}
else{
    return"Not Armstrong Number";
}
}
int main(){
    int a;
    cout<<"Enter the number: ";
    cin>>a;
    cout<<check(a);
}