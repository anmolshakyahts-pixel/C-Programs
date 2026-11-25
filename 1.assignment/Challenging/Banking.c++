#include<iostream>
using namespace std;
int Balance;
void bal(){
    if (Balance<1000){
        cout<<"Low balance warning";
    }
    else if(Balance<5000){
        cout<<"Normal balance";
    }
    else if(Balance>=5000){
        cout<<"High balance";
    }
}
int main(){
    cout<<"enter your balance: ";
    cin>>Balance;
    bal();
}