#include<iostream>
using namespace std;
void input(int *p,int n){
    std::cout<<"Enter Student Marks: "<<endl;
    for(int i =0;i<n;i++){
        cin>>*(p+i);
    }
}
void avg(int *p,int n){
    int sum =0;
    for(int i =0;i<n;i++){
        sum+=*(p+i);
    }
    int avg=sum/n;
    cout<<"Average: "<<avg<<endl;
}
int main(){
    int n;
    cout<<"Enter the size of array: "<<endl;
    cin>>n;
    int* number = new int[n];
    input(number,n);
    avg(number,n);
     delete[] number;
    number = nullptr; 
}