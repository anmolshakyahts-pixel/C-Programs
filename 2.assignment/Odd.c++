#include<iostream>
using namespace std;
void odd(){
    cout<<"Odd number: ";
    for(int i =1; i<=20; i++){
        if(i%2!=0){
            cout<<i<<" ";
        }
    }
}
int main(){
    odd();
}