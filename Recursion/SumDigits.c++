#include<iostream>
using namespace std;
int sum(int n){
    int a = n;
    if(n==0){
        return 0;
    }
    a=a%10;
    return a+sum(n/10);
}
int main(){
    int a =12311;
    cout<<sum(a);
}