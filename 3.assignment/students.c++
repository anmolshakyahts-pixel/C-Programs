#include<iostream>
using namespace std;
struct student{
    char name[50];
    int marks;
}e[30];
void input(){
    for(int i =0;i<30;i++){
        std::cout<<"Enter the Student name: ";
        cin>>e[i].name;
        std::cout<<"Enter the Marks: ";
        cin>>e[i].marks;
    }
}
void display(){
    for(int i =0;i<30;i++){
        std::cout<<"Name: "<<e[i].name<<"\n";
        std::cout<<"Marks: "<<e[i].marks<<"\n";
    }
}
void highest(){
    student h = e[0];
    for(int i =0;i<30;i++){
        if(e[i].marks>h.marks){
            h=e[i];
        }
    }
    std::cout<<"Highest Scorer: "<<h.name<<": "<<h.marks<<"\n";  
}
int main(){
    input();
    display();
    highest();
}