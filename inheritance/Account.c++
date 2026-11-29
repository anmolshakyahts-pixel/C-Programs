#include<iostream>
using namespace std;
class Account{
    protected:
    int accountNumber;
    int balance;
    public:
    Account(int accountNumber ,int balance){
        this->accountNumber =accountNumber;
        this->balance=balance;
    }
    virtual int deposit(int n, int money)=0;
    virtual int takeMoney(int n, int money)=0;
    virtual ~Account() {}
};
class SavingsAccount: virtual public Account{ 
    public:
    SavingsAccount(int accountNumber, int balance) : Account(accountNumber, balance) {
    
    }
    virtual int deposit(int n, int money){
        if(n==accountNumber){if(money<1000){
            balance = balance +money;}else{
                cout<<"Too much Money use Current Ammout"<<endl;
            }
        }else{
            cout<<"Account Not found"<<endl;
            return 0;
        }
        return balance;
    }
    virtual int takeMoney(int n, int money){
         if(n==accountNumber){
            if(balance>=money){if(money<1000){
            balance = balance -money;}else{
                cout<<"Too much Money use currnt account"<<endl;
            }
            }else{cout<<"Balance is zero"<<endl;
            return 0;}
        }else{
            cout<<"Account Not found"<<endl;
            return 0;
        }
        return balance;
    }
};
class CurrentAccount: virtual public Account{
    public:
    CurrentAccount(int accountNumber, int balance): Account(accountNumber, balance) {}
     virtual int deposit(int n, int money){
        if(n==accountNumber){
            balance = balance +money;
            
        }else{
            cout<<"Account Not found"<<endl;
            return 0;
        }
        return balance;
    }
    virtual int takeMoney(int n, int money){
         if(n==accountNumber){
            if(balance>=money){
            balance = balance -money;}else{
                cout<<"Too much Money use currnt account"<<endl;
            
            return 0;}
        }else{
            cout<<"Account Not found"<<endl;
            return 0;
        }
        return balance;
    }
};
int main(){
    cout<<"Saving Account"<<endl;
SavingsAccount myAcc(101, 5000);
    cout<<myAcc.deposit(101, 1500)<<endl;
   cout<< myAcc.takeMoney(101, 2000)<<endl;
cout<<"Current Account"<<endl;
CurrentAccount b(102,6000);
 cout<<b.deposit(102,305)<<endl;
 cout<<b.takeMoney(102,2000)<<endl;

}