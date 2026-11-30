#include<iostream>
using namespace std;
int marks(int *p,int n){
    std::cout<<"POINTER Array"<<endl;
    for(int i =0;i<n;i++){
        cout<<"Enter the value: "<<endl;
        cin>> *(p+i);
    }
}
void highest(int *p,int n){
    int h =*(p+0);
    for(int i = 1;i<n;i++){
        if(*(p+i)>h){
            h= *(p+i);
        }
    }
    std::cout<<"Highest: "<<h<<endl;
}
int main(){
    int n;
    std::cout<<"Enter the size of array: "<<endl;
    cin>>n;
    int number[n];
    marks(number,n);
    highest(number,n);
}