#include<iostream>
using namespace std;
void swap(int *p,int *q){
   int temp = 0;
   temp = *p;
   *p = *q;
   *q = temp;
}
int main(){
    int a, b;
    cout<<"Enter 2 value: ";
    cin>>a>>b;
    std::cout<<a<<" " <<b<<endl;
    swap(&a,&b);
    std::cout<<a<<" "<<b<<endl;
}