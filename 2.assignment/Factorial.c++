#include<iostream>
using namespace std;
int fact(int n){
    int a = 1;
    for(int i =1;i<=n; i++){
        a *= i; 
    }
    if(n==0||n==1){
        return 1;
    }
    return a;
}
int main(){
    int x;
    cout<<"Enter the number for Factorial: ";
    cin>>x;
    cout<<fact(x);
}