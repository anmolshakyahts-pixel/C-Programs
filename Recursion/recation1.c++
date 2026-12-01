#include<iostream>
using namespace std;
void number(int n){
    if(n>0){
         number(n--);
         cout<<n<<" "; 
          
    }
  
}
int main(){
    int a;
    std::cout<<"Enter the number: "<<endl;
    cin>>a;
    number(a);
}