#include<iostream>
#include <vector>
using namespace std;
int maxium(int arr[], int n){
  
    if(n==1){
        return arr[0];
    }

   int h= maxium(arr,n-1);
    if(arr[n-1]>h){
        return arr[n-1];
    }
    else{
        return h;
    }
}
int main(){
    int arr[] ={1,80,31,5,2};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<maxium(arr,n);

}