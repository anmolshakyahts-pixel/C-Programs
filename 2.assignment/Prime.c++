#include<iostream>
using namespace std;
bool prim(int x){
    if(x==2){
        return true;
    }
    for(int i =2;i<x;i++){
        if(x%i==0){
           return false;

        }
    }
    return true;
}
int main(){
    int u;
    cout<<"Enter the number: ";
    cin>> u;
    if(prim(u)==1){
        cout<<"Prime Number";
    }
    else{
        cout<<"Not a Prime Number";
    }
}