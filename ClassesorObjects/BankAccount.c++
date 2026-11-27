#include<iostream>
using namespace std;
class BankAccount{
   
    
    int account_number;
    string name;
    long balance;
    public: 
        BankAccount(){
        account_number = 0;
        name = "";
        balance = 0;
    }
    BankAccount(int account_number,string name ,long balance){
        this->account_number=account_number;
        this->name = name;
        this->balance=balance;
    }
  
    void depoit(int *d){
        std::cout<<"Deposit Amount: "<<endl;
        balance += *d;
        std::cout<<"Your Balance is: "<<balance<<endl;    

    }
    void withdraw(int *d){
         std::cout<<"Withdraw Amount: "<<endl;
        balance -= *d;
        std::cout<<"Your Balance is: "<<balance<<endl;    
    }
   
        
    };
     int main(){
        int number,choise;
        BankAccount a1(123,"Anmol",100);
        BankAccount a2(12,"Aman",1000);
        BankAccount a3(345,"Ramu",6558);
        int acc;
        cout<<"Select account(1 . 2 or 3): ";
        cin>>acc;
        BankAccount *s = nullptr;
        switch (acc)
        {
        case 1:
            s =&a1;
            break;
        case 2: s =&a2;
        break;
        case 3: s =&a3;
        break;

        default:
            cout<<"Invalid Account Choice"<<endl;
            return 0 ;
        }
        
        std::cout<<"1.Deposit "<<endl;
        std::cout<<"2.WithDraw "<<endl;
        std::cout<<"3.Exit "<<endl;
        std::cout<<"Enter your Choise: "<<endl;
        cin>>choise;

        switch (choise)
        {
        case 1:
            int am;
            std::cout<<"Enter the Ammout: "<<endl;
            cin>>am;
            s->depoit(&am);
            break;
        case 2:int an;
            std::cout<<"Enter the Ammout: "<<endl;
            cin>>an;
            s->withdraw(&an);

        
        default:
            break;
        }
    }
