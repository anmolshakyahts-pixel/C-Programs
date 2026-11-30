#include<iostream>
using namespace std;
void input(int *p,int n){
    for(int i =0; i<n;i++){
        cin>>*(p+i);
    }
}
void adress(int *p,int n){
   
    for(int i =0; i<n;i++){
    
        std::cout<<"Address: "<<(p+i)<<" || "<<"Value: "<<*(p+i)<<endl;
    }
}
int main(){
    int n;
    std::cout<<"Enter the size of array: "<<endl;
    cin>>n;
    int number[n];
    input(number,n);
    adress(number,n);
}