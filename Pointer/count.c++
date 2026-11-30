#include<iostream>
using namespace std;
void input(int *p,int n){
    for(int i =0;i<n;i++){
        cin>>*(p+i);
    }
}
void cout1(int *p,int n){
    int pos =0;
    int neg=0;
    for(int i =0;i<n;i++){
        if(*(p+i)>0){
            pos++;
        }
        else if(*(p+i)<0){
            neg++;
        }
}
  std::cout<<"Positive: "<<pos<<endl;
 std::cout<<"Negative: "<<neg<<endl;
    }
    int main(){
        int n;
        std::cout<<"Enter the size of array: "<<endl;
        cin>>n;
        int number[n];
        input(number,n);
        cout1(number,n);
    }