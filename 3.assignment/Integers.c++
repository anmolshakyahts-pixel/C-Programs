#include<iostream>
using namespace std;
void input(int *p , int n){
    std::cout<<"Enter the value of array: ";
    for(int i=0; i<n;i++){
        cin>>*(p+i);
    }
}
void sort1(int *p, int n){
    int temp =0;
    for(int i =0;i<n-1;i++){
        for(int j =0;j<n-i-1;j++){
        if(*(p+j)>*(p+j+1)){
            temp = *(p+j);
            *(p+j)= *(p+j+1);
            *(p+j+1) = temp;
        }
    }
}
}
void display(int *p,int n){
    cout<<"Stored Array: ";
    for(int i =0;i<n;i++){
        cout<<*(p+i)<<", ";
    }
    cout<<"\n";
}
int main(){
   
    int n;
    std::cout<<"Enter the size of array: "<<"\n";
    std::cin>>n;
    int number[n];
    input(number , n);
    sort1(number,n);
    display(number,n);
}