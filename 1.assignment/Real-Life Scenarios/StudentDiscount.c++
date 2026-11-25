#include<iostream>
using namespace std;
int price = 200;
float ticketPrice(int x){
    float result;
    if(x<18){
        result = price - ((float)10/100*price);
        return (result);
    }
    else{
        result =price;
        return (result);
    }
}
int main(){
    int a;
    cout<<"Enter you age: ";
    cin>>a;
    cout<<"Total Ticket Price: "<<ticketPrice(a);
}