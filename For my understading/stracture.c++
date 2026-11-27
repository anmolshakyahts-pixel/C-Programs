#include<iostream>
using namespace std;
struct student
{
    int studentid;
    char studentName[20];
    int studentPhoneNumber;
}e;
student input(){

    std::cout<<"enter the id: "<<endl;
    cin>>e.studentid;
    cout<<"enter the name: "<<endl;
    cin>>e.studentName;
    cout<<"enter the phone number: "<<endl;
    cin>>e.studentPhoneNumber;
}
void getDispaly(){
    std::cout<<e.studentid<<endl;
    cout<<e.studentName<<endl;
    cout<<e.studentPhoneNumber<<endl;
}
int main(){
    std::cout<<"Enter the details"<<endl;
   input();
   getDispaly();
    
}
