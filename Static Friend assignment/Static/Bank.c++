#include<iostream>
using namespace std;
class Bank{
    private:
    static int interestRate;
    public:
    Bank(){
        interestRate =1;
    }
    static void set(int i){
        interestRate = i;
    }
    static int display(){
        return interestRate;
    }
};
int Bank::interestRate = 0;
int main(){
    Bank o;
    cout<<"Interest Rate: "<<o.display()<<endl;
    o.set(2);
    cout<<"Interest Rate: "<<o.display()<<endl;
}