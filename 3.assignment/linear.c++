#include<iostream>
using namespace std;
void input(int *p){
    for(int i=0;i<5;i++){
        std::cout<<"Enter the number: "<<"\n";
        std::cin>>*(p+i);
    }
}
int search(int n[],int h){
    for(int i =0;i<5;i++){
        if(n[i]==h){
            return i;
        }

    }
   return -1;
}
int main(){
    int number[5];
    int a =0;
  
    input(number);
      cout<<"Enter the number you want to search: ";
    cin >>a;
    int b =0;
     b =search(number,a);
    if(b==-1){
        cout<<"Number is not exit in array";
    }
    else{
        cout<<"Number Exit in array at: "<<b<<" number:"<<number[b];
    }
}