#include<iostream>
using namespace std;
int liner(int arr[],int n, int a){
    if(n==0){
        return -1;
    }
     
    if(arr[n-1]==a){
        return n-1;
    }
    return liner(arr,n-1,a);
}
int main(){
    int arr[] ={1,80,31,5,2};
    int a =5;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<liner(arr,n,a);
}