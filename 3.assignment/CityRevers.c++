#include<iostream>
using namespace std;
struct cities{
char citie[20];
}e[5];
void getinput(){
    for(int i =0;i<5;i++){
        std::cout<<"Enter Citie name: "<<"\n";
        std::cin>>e[i].citie;
    }
}
void display(){
    for(int i=5;i>0;i--){
        cout<<e[i].citie<<" ";
    }
}
int main(){
    getinput();
    display();
}