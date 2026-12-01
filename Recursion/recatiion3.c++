#include<iostream>
using namespace std;
double number(double n, int a){
    if(a==0){
    return 1.0;}
    if(a<0){
        return 1.0/number(n,-a);
    }
    return n*number(n,a-1);
    
}
int main(){
    int a,b;
    cout<<"Enter the Number And Power: ";
    cin>>a>>b;
     std::cout<< number(a, b) << "\n";
}