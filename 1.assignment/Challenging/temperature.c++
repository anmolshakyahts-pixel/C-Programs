#include<iostream>
using namespace std;
void tempCheck(int x){
    if(x <=0){
        cout<<"Freezing";
    }
    else if(x<=15){
        cout<<"Cold";
    }
    else if(x<30){
        cout<<"Moderate";
    }
    else if(x>=30){
        cout<<"Hot";
    }
}
int main(){
    int a;
    cout<<"Enter the temperature: ";
    cin>>a;
    tempCheck(a);
}