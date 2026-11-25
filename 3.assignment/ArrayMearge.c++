#include<iostream>
using namespace std;
void input(int *p,int *q,int n ,int m){
    std::cout<<"Enter the value: "<<"\n";
    for(int i =0;i<n;i++){
        cin>>*(p+i);
    }
    std::cout<<"Enter the value in 2 array: "<<"\n";
    for(int i =0;i<m;i++){
        cin>>*(q+i);
    }
}
void marge(int *p,int *q, int *t,int n ,int m){
   
    for(int i =0; i<n;i++){
        *(t+i)=*(p+i);
           }   
        for(int j =0; j<m;j++){
        *(t+n+j)=*(q+j);   
           
           }   
        }

void display(int *p, int n, int m){
    cout<<"Mearge Array: "<<"\n";
    for(int i =0;i<n+m;i++){
        cout<<*(p+i)<<", ";
    }
}
int main(){
    int n,m;
    cout<<"Enter the size of arrays: "<<"\n";
    cin>>n>>m;
    int num[n], num1[m],num3[n+m];
    input(num,num1,n,m);
    marge(num,num1,num3,n,m);
    
    display(num3,n,m);
}