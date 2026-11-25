#include<iostream>
using namespace std;
void evenNumber(){
    for(int i =1; i<20;i++){
        if(i%2==0){
            cout<<i<<" ";
        }
    }
}
int main(){
    evenNumber();
}