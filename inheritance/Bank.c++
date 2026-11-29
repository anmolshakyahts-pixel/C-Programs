#include <iostream>
using namespace std;

class Account {
public:
    virtual void withdraw() = 0;
    virtual ~Account() {}
};

class SavingsAccount : public Account {
public:
    void withdraw() override {
        cout << "Savings Account withdrawal processed with minimum balance check." << endl;
    }
};

class CurrentAccount : public Account {
public:
    void withdraw() override {
        cout << "Current Account withdrawal processed with overdraft limit." << endl;
    }
};

int main() {
    Account* acc1 = new SavingsAccount();
    Account* acc2 = new CurrentAccount();

    acc1->withdraw();
    acc2->withdraw();

    delete acc1;
    delete acc2;

}