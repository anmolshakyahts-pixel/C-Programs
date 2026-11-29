#include<iostream>
using namespace std;
class BankAccount{
    private:
    double balance;
    public:
    BankAccount(double balance =100){
        this->balance=balance;
    }
    bool operator>(const BankAccount& p)const{
        return this->balance>p.balance;
    }
};
int main(){
    BankAccount a(2000);
    BankAccount b(3000);
    if(a>b){
        cout<<"a have greater balance than b"<<endl;
    }
    else{
        cout<<" b have greater balance than a"<<endl;
    }
}