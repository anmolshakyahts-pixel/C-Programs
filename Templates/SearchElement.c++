#include<iostream>
using namespace std;
template<typename T>
int searchElement(const T arr[], int n, const T& target){
    for (int i =0; i<n;++i){
        if(arr[i]==target){
            return i;
        }  
    }
    return -1;
}
int main(){
    int arr[]={10,5,7};
    cout<<"Index :"<<searchElement(arr,3,5)<<" | Element: "<<5;
}