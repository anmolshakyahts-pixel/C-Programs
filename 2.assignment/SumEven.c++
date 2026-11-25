#include<iostream>
using namespace std;
int sum(){
     int a =0;
    for(int i=1;i<=20;i++){
       
        if(i%2==0){
           a+=i;
        }
    }
    return a;
}
int main(){
    cout<<"Sum of Even Number 1 to 20: "<<sum();
}