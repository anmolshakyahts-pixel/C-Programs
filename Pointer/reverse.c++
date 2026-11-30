#include<iostream>
using namespace std;
void input(int *p, int n){
    for(int i =0 ; i<n; i++){
        std::cout<<"Enter the value: "<<endl;
        cin>>*(p+i);
    }
} 
void revers(int *p, int n){
    for(int i=n-1;i>=0;i--){
        std::cout<<*(p+i)<<" ";
    }
}
int main(){
    int n;
    std::cout<<"Enter the size of an array: ";
    cin>>n;
    int number[n];
    input(number,n);
    cout<<"Revers Array: ";
    revers(number,n);
}