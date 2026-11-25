#include<iostream>
using namespace std;
int add(){
    int a=0;
    for(int i =1; i<=20;i++){
        a =a+i;
    }
    return a;
}
int main(){
    cout<<add();
}