#include <iostream>
using namespace std;
int sub(int arr[], int n){
    
    if(n==1||n==0){
        return arr[n-1];
    }
    return arr[n-1]+sub(arr,n-3);
}