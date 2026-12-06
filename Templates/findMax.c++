#include<iostream>
using namespace std;
template<typename T>
void findMax(T&a, T&b,T&c){
    if(a>b&&b>c||c>b&&a>c){
        cout<<"Max: "<<a<<endl;
    }else if(a>c&&b>a||c>a&&b>c){
          cout<<"Max: "<<b<<endl;
    }else{
         cout<<"Max: "<<c<<endl;
    }
}
int main(){
    int a = 6,b= 8,c=3;
    cout<<a<<" | "<<b<<"| "<<c<<endl;
    findMax(a,b,c);
}