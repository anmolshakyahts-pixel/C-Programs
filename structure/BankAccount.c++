#include<iostream>
using namespace std;
struct BankAccount
{
    long accountNumber;
    char name[50];
    long balance;
};
void input(BankAccount *p,int n){
    for(int i=0;i<n;i++){
        cout<<"Account Number: "<<endl;
        cin>>p[i].accountNumber;
        cout<<"Name: "<<endl;
        cin>>p[i].name;
        cout<<"Balance: "<<endl;
        cin>>p[i].balance;
    }
}
void display(BankAccount *p,int n){
    for(int i =0;i<n;i++){
        if(p[i].balance<1000){
            std::cout<<"Account Number: "<<p[i].accountNumber<<endl;
             std::cout<<"Name: "<<p[i].name<<endl;
             std::cout<<"balance: "<<p[i].balance<<endl;
        }
    }
}
int main(){
    int n;
    std::cout<<"Enter the size for bank account: "<<endl;
    cin>>n;
    BankAccount p[n];
    input(p,n);
    display(p,n);
}
