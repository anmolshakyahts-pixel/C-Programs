#include<iostream>
using namespace std;
void input(int *p,int *q, int n){
    std::cout<<"Array1: "<<endl;
    for(int i =0;i<n;i++){
        std::cout<<"Enter the value: "<<endl;
        cin>>*(p+i);
    }
    std::cout<<"Array2: "<<endl;
    for(int i =0;i<n;i++){
        cout<<"Enter the value: ";
        cin>>*(q+i);
    }
}
void swap(int *p,int *q,int n){
    int temp=0;
    for(int i =0; i<n;i++){
        temp =*(p+i);
        *(p+i)=*(q+i);
        *(q+i)=temp;
    }
}
void display(int *p, int *q,int n){
    std::cout<<"Array: "<<endl;
    for(int i =0;i<n;i++){
        cout<<*(p+i)<<" ";
    }
    cout<<endl;
    std::cout<<"Array 2: "<<endl;
     for(int i =0;i<n;i++){
        cout<<*(q+i)<<" ";
    }
}
int main(){
    int n;
    std::cout<<"ENTER THE SIZE OF ARRAY: "<<endl;
    cin>>n;
    int p[n],q[n];
    input(p,q,n);
    swap(p,q,n);
    display(p,q,n);
}