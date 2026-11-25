#include<iostream>
#include<string>
using namespace std;
int sum(int x){
    
    int res = 0;
   while(x>0){
        res+= x%10;
        x/=10;
   }
    return res;
}
int main(){
    int a;
    cout<<"Enter the Number: ";
    cin>>a;
    cout<<"Sum: "<<sum(a);
}