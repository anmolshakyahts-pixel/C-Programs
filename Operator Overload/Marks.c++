#include<iostream>
using namespace std;
class Marks{
    private:
    string Subject;
    int scores;
    public:
    Marks(string subject ="",int scores=0){
        this->Subject=subject;
        this->scores=scores;
    }
    Marks& operator+=(const Marks& p){
        this->scores+=p.scores;
        return *this;

    }
    friend ostream& operator<<(ostream& os, const Marks& m) {
        os << m.Subject << ": " << m.scores;
        return os;
    }
};
int main(){
    Marks m1("Math", 75);
    Marks m2("Math", 15);
    m1 += m2;
    cout << m1 << endl;
}