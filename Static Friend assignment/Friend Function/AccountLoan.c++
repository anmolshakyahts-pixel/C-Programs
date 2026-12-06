#include<iostream>
using namespace std;
class Loan;
class Account{
    private:
    string Account_name;
    int Account_id;
    double Account_Balance;
    public:
    void input(){
        cout<<"Account Name: "<<endl;
        cin>>Account_name;
        cout<<"Account ID: "<<endl;
        cin>>Account_id;
        cout<<"Account Balance: "<<endl;
        cin>>Account_Balance;
    }
    friend bool check(Account a,Loan l);

};
class Loan{
    private:
    int loan;
    public:
    Loan(){
        loan = 5000;
    }
    friend bool check(Account a,Loan l);
};
bool check(Account a,Loan l){
    if(a.Account_Balance>=l.loan){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    Account a;
    a.input();
    Loan l;
    if(check(a,l)){
        cout<<"Approved Balance"<<endl;
    }
    else{
        cout<<"Denied Balance is Low"<<endl;
    }

}
