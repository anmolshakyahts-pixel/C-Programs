#include<iostream>
using namespace std;
void input(int *p){
    for(int i=0;i<20;i++){
        std::cout<<"Enter the number: "<<"\n";
        std::cin>>*(p+i);
    }
}
void evenOrodd(int *p){
    int n=0;
    int n1 =0;
    for(int i=0;i<20;i++){
       if(*(p+i)%2==0){
        n++;

       }else{
        n1++;
       }
    }
    cout<<"Total Even Number: "<<n<<"\n";
    cout<<"Total Odd Number: "<<n1<<"\n";
}
int main(){
    int number[20];
    input(number);
    evenOrodd(number);
}