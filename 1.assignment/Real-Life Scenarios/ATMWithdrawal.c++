#include<iostream>
using namespace std;
int balance;
string transaction(int x){
    if(x<=balance){
        return "Transaction Successful";
    }
    else{
        return "Insuffcient Balance";
    }
}
int main(){
    int a;
    cout<<"Enter Balance and Transaction Amount: ";
    cin>>balance>>a;
    cout<<transaction(a);
}