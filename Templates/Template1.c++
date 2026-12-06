#include<iostream>
using namespace std;
template<typename T>
void swapValues(T&a, T& b){
    T temp =a;
    a=b;
    b =temp;
}
int main(){
    int x=5;
    int y =8;
    cout<< x <<" | "<<y<<endl;
    swapValues(x,y);
    cout<<x<<" | "<<y<<endl;
    float a = 8.9f,b=7.9f;
    cout<< a<<" | "<<b<<endl;
    swapValues(a,b);
      cout<< a<<" | "<<b<<endl;
      string s =" java", t ="c++";
      cout<<s <<" | "<<t<<endl;
      swapValues(s,t);
      cout<<s<<" "<<t<<endl;

}