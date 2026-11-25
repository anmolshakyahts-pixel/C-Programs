#include<iostream>
using namespace std;
void scholarship(int x, int y){
    if(x>=90&&y>=75){
        cout<<"Eligible";
    }else{
        cout<<"Not Eligible";
    }
}
int main(){
    cout<<"Enter your Marks and Attendance: ";
    int a, b;
    cin>>a>>b;
    scholarship(a,b);
}
