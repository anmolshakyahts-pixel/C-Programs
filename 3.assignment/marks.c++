#include<iostream>
using namespace std;
int sub1,sub2,sub3,sub4,sub5;
void getInput(){
    std::cout<<"Enter the marks of 5 Subject: ";
    std::cin>> sub1>>sub2>>sub3>>sub4>>sub5;
}
void getOutput(){
    std::cout<<"Marks fo 5 subject: "<<sub1<<", "<<sub2<<", "<<sub3<<", "<<sub4<<", "<<sub5<<"\n";
}
void result(){
    int resu = sub1+sub2+sub3+sub4+sub5;
   std:: cout<<resu<<"Out of 500 Marks\n";
    int avg=resu/5;
    std::cout<< "Avrage: "<<avg<<"\n";
    int per = avg;
    std::cout<<"Pesrcentage: "<<per<<"%\n";
}
int main(){
    getInput();
    getOutput();
    result();
}