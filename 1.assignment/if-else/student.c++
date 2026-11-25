#include<iostream>
using namespace std;
string result(int x){
    if(x>=40){ 
        return "Pass";
    }
    else{
        return "fails";
    }
}
int main(){
    int a;
    cout<<"Enter the Marks: ";
    cin>>a;
    cout<<result(a)<<endl; 
    return 0;
}